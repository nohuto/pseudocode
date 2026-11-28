/*
 * XREFs of QueryMiracastDisplayDeviceSupport @ 0x1803FD5B0
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180382AE0 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

int __fastcall QueryMiracastDisplayDeviceSupport(__int64 a1)
{
  HMODULE Library; // rax
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v5 = 0LL;
  v6 = 0;
  if ( !a1 )
    return -2147024809;
  Library = LoadLibraryExW(L"mfplat.dll", 0LL, 0x800u);
  if ( !Library )
    return -2147467263;
  FreeLibrary(Library);
  v4 = D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&v5);
  if ( v4 < 0 )
    return v4 | 0x10000000;
  *(_BYTE *)a1 = v5;
  *(_DWORD *)(a1 + 4) = HIDWORD(v5);
  *(_BYTE *)(a1 + 8) = v6;
  return 0;
}
