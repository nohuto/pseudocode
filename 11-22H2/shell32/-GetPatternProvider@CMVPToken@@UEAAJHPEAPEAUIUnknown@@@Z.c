/*
 * XREFs of ?GetPatternProvider@CMVPToken@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x18011DA20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVPToken::GetPatternProvider(unsigned __int64 this, int a2, struct IUnknown **a3)
{
  struct IUnknown *v3; // rcx

  if ( a2 == 10002 )
  {
    v3 = (struct IUnknown *)(this & -(__int64)(this != 16));
    *a3 = v3;
    ((void (__fastcall *)(struct IUnknown *))v3->lpVtbl->AddRef)(v3);
  }
  return 0LL;
}
