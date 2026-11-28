/*
 * XREFs of ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x18023787C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802222F0 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CDefView::_ArrangeByCommandId(CDefView *this, int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // eax
  int v7; // edx
  _BYTE v8[24]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2 - 31492;
  v4 = *((_QWORD *)this + 166);
  v5 = 31492;
  if ( (unsigned int)(a2 - 31492) > 0xFB )
    v5 = 30211;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v4 + 208LL))(
         v4,
         1LL,
         (unsigned int)(a2 - v5),
         v8);
  v7 = 0;
  if ( v6 >= 0 )
  {
    LOBYTE(v7) = v2 > 0xFB;
    CDefView::ArrangeByColumn((CDefView *)((char *)this + 400), v7, (__int64)v8);
  }
}
