/*
 * XREFs of ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x18039CAF4
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18034A700 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800A02C4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCLSIDInfoCache::_QueryCallForAttributes(CCLSIDInfoCache *this, struct _GUID *a2, int a3)
{
  int v5; // edi
  LPVOID v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  if ( ((a2[1].Data1 & 4) != 0 || (*(_DWORD *)a2[1].Data4 & 0x20000000) != 0)
    && (int)_SHCoCreateInstance(a2, 0LL, 0x401u, 1, 2u, &GUID_000214e6_0000_0000_c000_000000000046, &v7) >= 0 )
  {
    if ( (a2[1].Data1 & 4) != 0 )
      v5 = 0x20000000;
    else
      v5 = *(_DWORD *)a2[1].Data4;
    v8 = v5;
    (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, int *))(*(_QWORD *)v7 + 72LL))(v7, 0LL, 0LL, &v8);
    a3 = v5 & v8 | ~v5 & a3;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return a3 & 0x20000000;
}
