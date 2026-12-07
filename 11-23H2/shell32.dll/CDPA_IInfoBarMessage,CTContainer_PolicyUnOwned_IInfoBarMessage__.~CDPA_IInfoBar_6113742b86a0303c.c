/*
 * XREFs of ??1?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAA@XZ
 * Callers:
 *     _CBrowserProgressAggregator::CBrowserProgressAggregator_::_1_::dtor$1
 *     _CBrowserProgressAggregator::s_WndProc_::_1_::dtor$0
 *     _CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector_::_1_::dtor$0
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

BOOL __fastcall CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::~CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
