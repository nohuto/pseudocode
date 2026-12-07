/*
 * XREFs of ??1?$CDPA@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QEAA@XZ
 * Callers:
 *     _CFolderMenu::CFolderMenu_::_1_::dtor$1
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

BOOL __fastcall CDPA<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::~CDPA<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
