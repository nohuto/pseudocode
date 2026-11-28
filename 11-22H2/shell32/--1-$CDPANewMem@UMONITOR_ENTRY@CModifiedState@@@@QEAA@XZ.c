/*
 * XREFs of ??1?$CDPANewMem@UMONITOR_ENTRY@CModifiedState@@@@QEAA@XZ @ 0x18060ADCC
 * Callers:
 *     _CDesktopWallpaper::_EnsureModifiedState_::_1_::dtor$2 @ 0x180612062 (_CDesktopWallpaper--_EnsureModifiedState_--_1_--dtor$2.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPANewMem<CModifiedState::MONITOR_ENTRY>::~CDPANewMem<CModifiedState::MONITOR_ENTRY>(struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
