/*
 * XREFs of ?_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z @ 0x18040B13C
 * Callers:
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x18040B000 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802CA53C (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetVirtualDriveHandleAndLockedState(const unsigned __int16 *a1, void **a2, bool *a3)
{
  __int64 v6; // rdi
  HANDLE FileW; // rax
  signed int v8; // eax
  int v9; // ebx
  HANDLE v10; // rax
  HANDLE hObject; // [rsp+40h] [rbp-58h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+48h] [rbp-50h] BYREF

  *a3 = 0;
  v6 = -1LL;
  *a2 = (void *)-1LL;
  hObject = 0LL;
  FileW = CreateFileW(a1, 0x80u, 3u, 0LL, 3u, 0x2000080u, 0LL);
  v8 = ResultFromWin32Handle(FileW, &hObject);
  v9 = v8;
  if ( v8 == -2144272384 )
  {
    *a3 = 1;
  }
  else if ( v8 < 0 )
  {
    goto LABEL_9;
  }
  memset(lpFileName, 0, sizeof(lpFileName));
  do
    ++v6;
  while ( a1[v6] );
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)lpFileName,
         a1,
         v6 - 1);
  if ( v9 >= 0 )
  {
    v10 = CreateFileW(lpFileName[0], 0, 3u, 0LL, 3u, 0, 0LL);
    v9 = ResultFromWin32Handle(v10, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpFileName);
LABEL_9:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v9;
}
