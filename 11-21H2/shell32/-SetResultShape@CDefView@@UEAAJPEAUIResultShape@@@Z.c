/*
 * XREFs of ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z @ 0x180231880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x180229C40 (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetResultShape(CDefView *this, struct IResultShape *a2)
{
  struct IResultShape *v4; // rax
  __int64 v5; // rax
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v8; // [rsp+28h] [rbp-30h] BYREF

  v4 = (struct IResultShape *)*((_QWORD *)this + 131);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IResultShape *)*((_QWORD *)this + 131);
    }
    *(_QWORD *)v7 = v4;
    *((_QWORD *)this + 131) = a2;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)v7);
  }
  IResultShape_GetGroupBy(a2, &v8, v7);
  if ( v8.pid )
    goto LABEL_9;
  v5 = *(_QWORD *)&v8.fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( *(_QWORD *)&v8.fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    v5 = *(_QWORD *)v8.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v5 )
LABEL_9:
    (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 115) + 32LL))(
      *((_QWORD *)this + 115),
      &v8,
      (unsigned int)v7[0]);
  return 0LL;
}
