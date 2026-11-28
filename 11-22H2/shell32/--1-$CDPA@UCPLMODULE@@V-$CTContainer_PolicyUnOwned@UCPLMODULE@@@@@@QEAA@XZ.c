/*
 * XREFs of ??1?$CDPA@UCPLMODULE@@V?$CTContainer_PolicyUnOwned@UCPLMODULE@@@@@@QEAA@XZ @ 0x1804AE6E4
 * Callers:
 *     _CControlPanelEnum::CControlPanelEnum_::_1_::dtor$0 @ 0x1804AE620 (_CControlPanelEnum--CControlPanelEnum_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<CPLMODULE,CTContainer_PolicyUnOwned<CPLMODULE>>::~CDPA<CPLMODULE,CTContainer_PolicyUnOwned<CPLMODULE>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<CPLMODULE,CTContainer_PolicyUnOwned<CPLMODULE>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
