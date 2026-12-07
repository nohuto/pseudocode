/*
 * XREFs of ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall GetSystemAppDataKey(const unsigned __int16 *a1, unsigned int a2, HKEY *a3)
{
  HANDLE CurrentProcess; // rax
  int Error; // edi
  __int64 v7; // rsi
  signed int v8; // eax
  size_t v9; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rbx
  LSTATUS v12; // eax
  HKEY v13; // rcx
  char *v14; // rcx
  unsigned int v16; // [rsp+68h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  v16 = a2;
  *a3 = 0LL;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      goto LABEL_21;
    }
  }
  v7 = OpenStateExplicit((__int64)TokenHandle, (__int64)a1);
  if ( !v7 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      goto LABEL_21;
    }
  }
  v16 = 0;
  if ( (unsigned int)GetSystemAppDataKey(v7, 0LL, 0LL, (__int64)&v16) )
  {
    goto LABEL_19;
  }
  v8 = ResultFromKnownLastError();
  Error = v8;
  if ( v8 == -2147024774 )
  {
    v9 = 2LL * v16;
    if ( !is_mul_ok(v16, 2uLL) )
    {
      v9 = -1LL;
    }
    v10 = (const WCHAR *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      hKey = 0LL;
      if ( (unsigned int)GetSystemAppDataKey(v7, (__int64)&hKey, (__int64)v10, (__int64)&v16)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v12 = RegOpenKeyExW(hKey, v11, 0, 0x20019u, a3);
        Error = v12;
        if ( v12 > 0 )
        {
          Error = (unsigned __int16)v12 | 0x80070000;
        }
      }
      v13 = hKey;
      hKey = 0LL;
      if ( v13 )
      {
        RegCloseKey(v13);
      }
    }
    else
    {
      Error = -2147024882;
    }
    operator delete((__int64)v11);
    goto LABEL_20;
  }
  if ( v8 >= 0 )
  {
LABEL_19:
    Error = -2147418113;
  }
LABEL_20:
  CloseState(v7);
LABEL_21:
  v14 = (char *)TokenHandle;
  TokenHandle = 0LL;
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v14);
  }
  return (unsigned int)Error;
}
