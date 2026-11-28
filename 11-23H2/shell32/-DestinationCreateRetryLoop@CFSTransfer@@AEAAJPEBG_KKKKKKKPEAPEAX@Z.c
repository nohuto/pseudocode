/*
 * XREFs of ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x180549BA8
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1805498EC (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     Win32RemoveDirectory @ 0x180249B70 (Win32RemoveDirectory.c)
 *     ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x180548FA0 (-CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z.c)
 *     ?DeleteFileByHandle@@YAJPEAX@Z @ 0x1805496E8 (-DeleteFileByHandle@@YAJPEAX@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x18054D300 (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x18065684C (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180656910 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::DestinationCreateRetryLoop(
        CFSTransfer *this,
        WCHAR *a2,
        unsigned __int64 a3,
        struct _SECURITY_ATTRIBUTES *a4,
        unsigned int a5,
        FILE_INFORMATION_CLASS a6,
        unsigned int a7,
        DWORD a8,
        unsigned int a9,
        void **a10)
{
  DWORD v10; // r15d
  CFSTransfer *v11; // rax
  signed int v12; // ebx
  char v13; // r14
  DWORD v14; // r13d
  WCHAR *v15; // rsi
  __int64 v16; // rcx
  signed int v17; // edi
  int v18; // r12d
  int v19; // r14d
  int v20; // eax
  signed int v21; // esi
  signed int LastError; // eax
  int v23; // eax
  int v24; // edx
  HANDLE v25; // r14
  NTSTATUS v26; // eax
  signed int v27; // eax
  bool v28; // sf
  NTSTATUS v29; // eax
  signed int v30; // eax
  __int64 v31; // rcx
  unsigned int v33; // [rsp+50h] [rbp-B0h]
  char v36; // [rsp+68h] [rbp-98h]
  HANDLE hObject; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h]
  unsigned __int64 v39; // [rsp+80h] [rbp-80h]
  unsigned int v40; // [rsp+88h] [rbp-78h]
  void **v41; // [rsp+90h] [rbp-70h]
  _IO_STATUS_BLOCK v42; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v43[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-38h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE FileInformation[40]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v10 = a8;
  v11 = this;
  v12 = a5;
  v13 = (char)a4;
  v14 = a6;
  v15 = a2;
  v41 = a10;
  v16 = 0LL;
  v38 = (int)a4;
  v39 = a3;
  v33 = 0;
  v40 = a6;
  v36 = 0;
  if ( (a8 & 0x10) != 0 )
  {
    if ( CreateDirectoryW(a2, 0LL) )
    {
      v36 = 1;
    }
    else
    {
      LastError = GetLastError();
      v17 = LastError;
      if ( LastError > 0 )
        v17 = (unsigned __int16)LastError | 0x80070000;
      if ( (v17 != -2147024713 || (v13 & 2) == 0) && v17 < 0 )
      {
        if ( v17 != -2147024713 && v17 != -2147024891 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x949,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            (const char *)(unsigned int)v17);
        return (unsigned int)v17;
      }
    }
    v16 = 0LL;
    v11 = this;
    a3 = v39;
  }
  v17 = 2555908;
  v18 = 0;
  while ( 1 )
  {
    v19 = v18;
    if ( v18 >= 2 )
      break;
    v20 = CreateFileWithSize(v15, v12, v16, a4, v14, v10, a3, *((const unsigned __int16 **)v11 + 31), &hObject);
    v21 = v20;
    if ( v20 >= 0 )
    {
      if ( (*((_BYTE *)this + 224) & 0x10) != 0 && v14 == 4 )
      {
        v25 = hObject;
        v26 = NtQueryInformationFile(hObject, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        v27 = RtlNtStatusToDosError(v26);
        v28 = v27 < 0;
        if ( v27 > 0 )
          v28 = 1;
        if ( v28 )
        {
          DeleteFileByHandle(v25);
          SafeCloseFileHandle(&hObject);
          goto LABEL_77;
        }
        if ( (FileInformation[32] & 0x10) == 0 )
        {
          DeleteFileByHandle(v25);
          SafeCloseFileHandle(&hObject);
          v12 &= ~2u;
          v14 = 1;
          goto LABEL_77;
        }
      }
      else
      {
LABEL_77:
        v25 = hObject;
      }
      if ( (v10 & 0x1A31A7) == 0 || (*((_BYTE *)this + 224) & 0x10) == 0 )
        goto LABEL_82;
      v44 = v10 & 0x1A31A7;
      memset(v43, 0, sizeof(v43));
      v42 = 0LL;
      v29 = NtSetInformationFile(v25, &v42, v43, 0x28u, FileBasicInformation);
      v30 = RtlNtStatusToDosError(v29);
      v17 = v30;
      if ( v30 > 0 )
        v17 = (unsigned __int16)v30 | 0x80070000;
      if ( v17 >= 0 )
      {
LABEL_82:
        v17 = v21;
        *v41 = v25;
      }
      goto LABEL_15;
    }
    switch ( v20 )
    {
      case -2147024891:
        v16 = v33;
        --v18;
        if ( !v33 )
          goto LABEL_35;
        if ( (v12 & 0x10000) != 0 )
        {
          v12 &= ~0x10000u;
          goto LABEL_37;
        }
        if ( (v12 & 0x40000) != 0 )
        {
          v12 &= ~0x40000u;
          goto LABEL_37;
        }
        if ( v12 < 0 )
        {
          v12 &= ~0x80000000;
          goto LABEL_37;
        }
        if ( (v12 & 0x80000) != 0 )
        {
          v12 = a5 & 0x40000 | v12 & 0xFFF7FFFF;
          goto LABEL_37;
        }
        if ( (v10 & 0x4000) != 0 )
        {
          v12 = a5;
          v10 &= ~0x4000u;
          goto LABEL_37;
        }
        v11 = this;
        if ( (v12 & 2) != 0 && (*((_BYTE *)this + 224) & 0x10) != 0 )
        {
          v14 = v40;
          v12 = a5 & 0xFFFFFFFD;
          v15 = a2;
          v16 = 0LL;
          v33 = 0;
          goto LABEL_18;
        }
        v24 = *((_DWORD *)this + 56);
        if ( (v24 & 0x10) == 0 || (v12 & 0x100) == 0 )
        {
          v16 = v33;
          v15 = a2;
          v11 = this;
          if ( ((unsigned __int8)v12 & (unsigned __int8)v24 & 0x10) != 0 )
          {
            v12 &= ~0x10u;
          }
          else
          {
            v18 = v19;
            v17 = -2147024891;
          }
          goto LABEL_18;
        }
        v12 &= ~0x100u;
        break;
      case -2147024809:
        if ( v14 != 4 )
        {
          v16 = v33;
          v15 = a2;
          v11 = this;
          if ( (v12 & 2) != 0 )
            v12 &= ~2u;
          else
            v17 = -2147024809;
          goto LABEL_18;
        }
        v12 = a5;
        v10 = a9 | 0x2000000;
        v16 = 0LL;
        v14 = 3;
LABEL_36:
        v33 = v16;
LABEL_37:
        v15 = a2;
        goto LABEL_17;
      case -805306315:
        if ( (v38 & 2) != 0 )
        {
          v15 = a2;
          v11 = this;
          if ( v14 == 4 )
          {
            v12 = a5;
            v10 = a9 | 0x2000000;
            v16 = 0LL;
            v33 = 0;
            v14 = 3;
          }
          else
          {
            v16 = v33;
          }
          goto LABEL_18;
        }
        v17 = -2147024816;
        break;
      case -805306301:
        v16 = v33;
        if ( v33 )
        {
          v15 = a2;
          v11 = this;
          if ( (v12 & 0x10000) != 0 )
            v12 &= ~0x10000u;
          else
            v17 = -2147024864;
          goto LABEL_18;
        }
LABEL_35:
        v16 = 3LL;
        goto LABEL_36;
      case -805306182:
        v17 = -2144927732;
        break;
      case -805306109:
        v15 = a2;
        if ( (v38 & 2) != 0 )
        {
          v23 = CreateFileWithSize(a2, 1114112, 0, a4, 3u, 0x4000080u, 0LL, 0LL, &hObject);
          if ( v23 < 0 )
            v17 = v23;
          else
            CloseHandle(hObject);
        }
        else
        {
          v17 = -2144927733;
        }
        goto LABEL_16;
      default:
        v17 = v20;
        break;
    }
LABEL_15:
    v15 = a2;
LABEL_16:
    v16 = v33;
LABEL_17:
    v11 = this;
LABEL_18:
    a3 = v39;
    ++v18;
    if ( v17 != 2555908 )
      goto LABEL_85;
  }
  MicrosoftTelemetryAssertTriggeredNoArgs(v16);
LABEL_85:
  if ( v36 && v17 < 0 && !(unsigned int)Win32RemoveDirectory(v15) )
    MicrosoftTelemetryAssertTriggeredArgs(v31, (unsigned int)v17, (unsigned int)v12);
  return (unsigned int)v17;
}
