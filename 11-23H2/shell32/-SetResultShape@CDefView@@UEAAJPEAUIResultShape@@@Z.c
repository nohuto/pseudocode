/*
 * XREFs of ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z @ 0x180374E00
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x18036F3BC (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetResultShape(CDefView *this, struct IResultShape *a2)
{
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v6; // [rsp+28h] [rbp-30h] BYREF

  if ( *((struct IResultShape **)this + 133) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)a2 + 8LL))(a2);
    *(_QWORD *)v5 = *((_QWORD *)this + 133);
    *((_QWORD *)this + 133) = a2;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v5);
  }
  IResultShape_GetGroupBy(a2, &v6, v5);
  if ( !(unsigned int)operator==(&v6.fmtid, &PKEY_Null.fmtid) )
    (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 117) + 32LL))(
      *((_QWORD *)this + 117),
      &v6,
      (unsigned int)v5[0]);
  return 0LL;
}
