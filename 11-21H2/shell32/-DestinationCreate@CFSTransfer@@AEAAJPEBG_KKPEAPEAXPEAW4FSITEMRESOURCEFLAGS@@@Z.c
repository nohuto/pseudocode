/*
 * XREFs of ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804C4748
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804C98C0 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z @ 0x1803E65DC (-IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1804C4634 (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1804C4A04 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804CADA4 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 */

__int64 __fastcall CFSTransfer::DestinationCreate(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        void **a5,
        enum FSITEMRESOURCEFLAGS *a6)
{
  void **v7; // r15
  int v10; // eax
  int RetryLoop; // edi
  DWORD v12; // esi
  __int64 v13; // rcx
  DWORD nLength; // edx
  unsigned int v15; // r12d
  __int64 v16; // r8
  WCHAR *v17; // r15
  signed int v18; // eax
  const unsigned __int16 *v19; // rdx
  bool v20; // sf
  unsigned int v21; // eax
  void *v22; // rsi
  unsigned int v24; // [rsp+30h] [rbp-79h]
  unsigned int v25; // [rsp+50h] [rbp-59h] BYREF
  void **v26; // [rsp+58h] [rbp-51h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  _BYTE FileInformation[32]; // [rsp+70h] [rbp-39h] BYREF
  int v29; // [rsp+90h] [rbp-19h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+98h] [rbp-11h] BYREF

  v7 = a5;
  v26 = a5;
  *(_QWORD *)&SecurityAttributes.bInheritHandle = a6;
  IoStatusBlock.Pointer = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_CopyEngine_FileCreate_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&SecurityAttributes);
  v10 = *((_DWORD *)this + 56);
  RetryLoop = 2555908;
  v12 = v10 & 0x5AEFB7;
  v13 = *((_DWORD *)this + 206) & 1;
  if ( (*((_DWORD *)this + 206) & 1) != 0 || (a4 & 0x8000) != 0 || *((_QWORD *)this + 31) && (v10 & 0x10) == 0 )
    v12 = *((_DWORD *)this + 56) & 0x5AAFB7;
  nLength = 2;
  v15 = v12 | 0x8000000;
  v16 = 3222536320LL;
  if ( (v10 & 0x10) != 0 )
  {
    SecurityAttributes.nLength = 4;
    v15 = v12 | 0x2000000;
    v16 = 2148860307LL;
    v25 = -2146106989;
    if ( (v10 & 0x4000) != 0 && !(_DWORD)v13 && (a4 & 0x8000) == 0 )
    {
      v17 = (WCHAR *)*((_QWORD *)this + 27);
      if ( v17 )
      {
        v18 = DuplicateEncryptionInfoFile(v17, a2, 1u, v12, 0LL);
        v20 = v18 < 0;
        if ( v18 > 0 )
        {
          v18 = (unsigned __int16)v18 | 0x80070000;
          v20 = v18 < 0;
        }
        if ( v20 )
        {
          if ( v18 != -2147024816 && (a4 & 4) == 0 )
            RetryLoop = EdpHelpers::IsLegacyEfsFile((EdpHelpers *)v17, v19) ? -2147018896 : -2147024540;
        }
        else
        {
          a4 |= 2u;
        }
        operator delete(0LL);
        v16 = v25;
      }
      v7 = v26;
    }
    nLength = SecurityAttributes.nLength;
  }
  v21 = 1;
  if ( (a4 & 2) != 0 )
    v21 = nLength;
  if ( RetryLoop == 2555908 )
  {
    RetryLoop = CFSTransfer::DestinationCreateRetryLoop(
                  this,
                  a2,
                  (unsigned __int64)IoStatusBlock.Pointer,
                  a4,
                  v16,
                  v21,
                  v24,
                  v15,
                  v12,
                  (void **)&SecurityAttributes);
    if ( RetryLoop >= 0 )
    {
      v22 = *(void **)&SecurityAttributes.nLength;
      if ( (*((_DWORD *)this + 56) & 0x4000) != 0
        && !*((_QWORD *)this + 31)
        && ((*((_BYTE *)this + 824) & 1) != 0 || (a4 & 4) == 0)
        && (a4 & 0x8000) == 0
        && (NtQueryInformationFile(
              *(HANDLE *)&SecurityAttributes.nLength,
              &IoStatusBlock,
              FileInformation,
              0x28u,
              FileBasicInformation) < 0
         || (v29 & 0x4000) == 0) )
      {
        RetryLoop = -2147018896;
LABEL_35:
        DeleteFileOrFolderAndCloseHandle((void **)&SecurityAttributes, a2, *((_DWORD *)this + 56));
        goto LABEL_38;
      }
      RetryLoop = CFSTransfer::_GetResourceFlagsFromHandle(this, v22, (enum FSITEMRESOURCEFLAGS *)&v25);
      if ( RetryLoop < 0 )
        goto LABEL_35;
      if ( v22 != (void *)-1LL )
      {
        v13 = *(_QWORD *)&SecurityAttributes.bInheritHandle;
        RetryLoop = 0;
        **(_DWORD **)&SecurityAttributes.bInheritHandle = v25;
        *v7 = v22;
      }
    }
  }
LABEL_38:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v13,
      &Shell32_CopyEngine_FileCreate_Stop,
      v16,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&SecurityAttributes.bInheritHandle);
  return (unsigned int)RetryLoop;
}
