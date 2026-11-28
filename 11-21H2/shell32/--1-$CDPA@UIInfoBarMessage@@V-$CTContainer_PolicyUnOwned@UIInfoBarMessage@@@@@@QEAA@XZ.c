/*
 * XREFs of ??1?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAA@XZ @ 0x180445074
 * Callers:
 *     _CBrowserProgressAggregator::s_WndProc_::_1_::dtor$0 @ 0x1801511F0 (_CBrowserProgressAggregator--s_WndProc_--_1_--dtor$0.c)
 *     _CBrowserProgressAggregator::CBrowserProgressAggregator_::_1_::dtor$1 @ 0x180151218 (_CBrowserProgressAggregator--CBrowserProgressAggregator_--_1_--dtor$1.c)
 *     _CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector_::_1_::dtor$0 @ 0x180152935 (_CBrowserProgressAggregatorConnector--CBrowserProgressAggregatorConnector_--_1_--dtor$0.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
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
