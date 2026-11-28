/*
 * XREFs of ??1?$CDPA@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QEAA@XZ @ 0x1802A6A48
 * Callers:
 *     _CSingleItemSplitDefaultCommand::EnumSubCommands_::_1_::dtor$1 @ 0x1802B36EB (_CSingleItemSplitDefaultCommand--EnumSubCommands_--_1_--dtor$1.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::~CDPA<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
