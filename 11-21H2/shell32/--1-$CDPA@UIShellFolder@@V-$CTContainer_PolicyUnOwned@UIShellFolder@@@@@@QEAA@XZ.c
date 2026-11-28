/*
 * XREFs of ??1?$CDPA@UIShellFolder@@V?$CTContainer_PolicyUnOwned@UIShellFolder@@@@@@QEAA@XZ @ 0x1803D38E4
 * Callers:
 *     _CMergedFolder::GetRealLocations_::_1_::dtor$0 @ 0x1803D55BC (_CMergedFolder--GetRealLocations_--_1_--dtor$0.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA<IShellFolder,CTContainer_PolicyUnOwned<IShellFolder>>::~CDPA<IShellFolder,CTContainer_PolicyUnOwned<IShellFolder>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IShellFolder,CTContainer_PolicyUnOwned<IShellFolder>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
