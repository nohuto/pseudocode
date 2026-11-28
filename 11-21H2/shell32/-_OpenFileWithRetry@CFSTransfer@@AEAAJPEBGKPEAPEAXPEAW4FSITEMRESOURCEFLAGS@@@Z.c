/*
 * XREFs of ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804CC748
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804C3CC0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1804C6B80 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_EnableRemotePrefetch@@YAXPEAX@Z @ 0x1804CA31C (-_EnableRemotePrefetch@@YAXPEAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804CADA4 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x1804CB1B4 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_OpenFileWithRetry(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        __int64 a3,
        void **a4,
        enum FSITEMRESOURCEFLAGS *a5)
{
  DWORD v6; // r14d
  DWORD v7; // edi
  const WCHAR *v8; // r12
  int v9; // esi
  DWORD dwFlagsAndAttributes; // r13d
  HANDLE FileW; // rax
  void *v12; // rbp
  int ResourceFlagsFromHandle; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // ebx
  DWORD LastError; // eax
  void **v18; // r12
  enum FSITEMRESOURCEFLAGS *v19; // r13
  __int64 result; // rax
  int v21; // [rsp+40h] [rbp-98h] BYREF
  DWORD v22; // [rsp+44h] [rbp-94h]
  LPCWSTR lpFileName; // [rsp+48h] [rbp-90h]
  void **v24; // [rsp+50h] [rbp-88h]
  enum FSITEMRESOURCEFLAGS *v25; // [rsp+58h] [rbp-80h]
  _BYTE v26[16]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v27[16]; // [rsp+70h] [rbp-68h] BYREF

  *a4 = (void *)-1LL;
  v24 = a4;
  v22 = a3;
  *(_DWORD *)a5 = 0;
  lpFileName = a2;
  v25 = a5;
  do
  {
    v6 = 1;
    v7 = (*((_DWORD *)this + 43) >> 9) & 2 | 0x80000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_CopyEngine_FileOpen_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v26);
    v8 = lpFileName;
    v9 = 0;
    dwFlagsAndAttributes = v22;
    v21 = 0;
    do
    {
      FileW = CreateFileW(v8, v7, v6, 0LL, 3u, dwFlagsAndAttributes, 0LL);
      v12 = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        LastError = GetLastError();
        if ( LastError )
        {
          if ( (int)LastError > 0 )
            v16 = (unsigned __int16)LastError | 0x80070000;
          else
            v16 = LastError;
          if ( LastError == 5 )
            goto LABEL_19;
          if ( LastError == 32 )
          {
            if ( v6 == 1 )
            {
              v6 = 7;
            }
            else
            {
LABEL_19:
              if ( v7 == 0x80000000 )
                continue;
              v7 = 0x80000000;
            }
            v16 = 1;
            continue;
          }
          if ( LastError == 65 || LastError > 0xDB && (LastError <= 0xDD || LastError == 1920) )
            goto LABEL_19;
        }
        else
        {
          v16 = -2147467259;
        }
      }
      else
      {
        ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(
                                    this,
                                    FileW,
                                    (enum FSITEMRESOURCEFLAGS *)&v21);
        v9 = v21;
        v16 = ResourceFlagsFromHandle;
        if ( ResourceFlagsFromHandle >= 0 && (v21 & 1) != 0 )
          _EnableRemotePrefetch(v12);
      }
    }
    while ( v16 == 1 );
    v18 = v24;
    v19 = v25;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v14,
        &Shell32_CopyEngine_FileOpen_Stop,
        v15,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v27);
    if ( v12 != (void *)-1LL )
    {
      *v18 = v12;
      result = 0LL;
      *(_DWORD *)v19 = v9;
      return result;
    }
    result = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, v16, v7, 0LL);
    if ( (_DWORD)result == 2555907 )
      result = v16;
  }
  while ( (_DWORD)result == 2555908 );
  return result;
}
