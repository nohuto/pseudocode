/*
 * XREFs of ??1?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@QEAA@XZ @ 0x1803676AC
 * Callers:
 *     _CShellFolderSet::s_WndProc_::_1_::dtor$0 @ 0x1801884CE (_CShellFolderSet--s_WndProc_--_1_--dtor$0.c)
 *     _CDefView::CreateEnumIDListFromContents_::_1_::dtor$1 @ 0x180369DE9 (_CDefView--CreateEnumIDListFromContents_--_1_--dtor$1.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<IChildId,CTContainer_PolicyUnOwned<IChildId>>::~CDPA<IChildId,CTContainer_PolicyUnOwned<IChildId>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IChildId,CTContainer_PolicyUnOwned<IChildId>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
