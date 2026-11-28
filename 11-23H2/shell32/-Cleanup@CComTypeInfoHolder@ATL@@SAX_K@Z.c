/*
 * XREFs of ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z @ 0x1805ED450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x18024E45C (--_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z.c)
 */

void __fastcall ATL::CComTypeInfoHolder::Cleanup(__int64 a1)
{
  __int64 v2; // rcx
  ATL::CComTypeInfoHolder::stringdispid *v3; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
    v3 = *(ATL::CComTypeInfoHolder::stringdispid **)(a1 + 40);
    if ( v3 )
      ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v3);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
}
