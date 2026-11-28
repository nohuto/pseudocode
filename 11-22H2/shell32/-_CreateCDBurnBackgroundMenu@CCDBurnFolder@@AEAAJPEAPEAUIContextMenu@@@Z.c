/*
 * XREFs of ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18044E104
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044D1E0 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHGetUIObjectOf @ 0x180012158 (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCDBurnFolder::_CreateCDBurnBackgroundMenu(LPCITEMIDLIST *this, struct IContextMenu **a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = CoCreateInstance(&CLSID_CDBurn, 0LL, 1u, &GUID_000214e8_0000_0000_c000_000000000046, &v7);
  if ( v5 >= 0 )
  {
    v5 = SHGetUIObjectOf(this[11], v4, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL, v8, 0LL);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IContextMenu **))v7)(
               v7,
               &GUID_000214e4_0000_0000_c000_000000000046,
               a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
