/*
 * XREFs of ?SetAdvise@CMVPToken@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x18039D100
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z @ 0x1800BBB1C (--$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVPToken::SetAdvise(CMVPToken *this, __int64 a2, __int64 a3, struct IAdviseSink *a4)
{
  _QWORD *v4; // rdi

  v4 = (_QWORD *)((char *)this + 64);
  SafeRelease<IAdviseSink>((__int64 *)this + 8);
  if ( a4 )
  {
    *v4 = a4;
    ((void (__fastcall *)(struct IAdviseSink *))a4->lpVtbl->AddRef)(a4);
  }
  return 0LL;
}
