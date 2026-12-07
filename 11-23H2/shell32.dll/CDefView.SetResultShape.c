/*
 * XREFs of ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetResultShape(CDefView *this, struct IResultShape *a2)
{
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v6; // [rsp+28h] [rbp-30h] BYREF

  if ( *((struct IResultShape **)this + 133) != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    *(_QWORD *)v5 = *((_QWORD *)this + 133);
    *((_QWORD *)this + 133) = a2;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v5);
  }
  IResultShape_GetGroupBy(a2, &v6, v5);
  if ( !(unsigned int)operator==((__int64)&v6, (__int64)&PKEY_Null) )
  {
    (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 117) + 32LL))(
      *((_QWORD *)this + 117),
      &v6,
      (unsigned int)v5[0]);
  }
  return 0LL;
}
