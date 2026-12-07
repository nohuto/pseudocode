/*
 * XREFs of xxxPlayEventSound
 * Callers:
 *     NtUserPlayEventSound
 *     xxxMenuWindowProc
 *     xxxMNCancel
 *     xxxMNOpenHierarchy
 *     xxxSnapWindow
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 */

__int64 __fastcall xxxPlayEventSound(int a1)
{
  RPC_BINDING_HANDLE *v2; // rbx

  if ( (gdwPUDFlags & 0x1000000) != 0 && (*(_DWORD *)(gptiCurrent + 496LL) & 4) == 0 )
  {
    v2 = CUserPlaySound::s_pUserPlaySound;
    UserSessionSwitchLeaveCrit();
    CUserPlaySound::PlaySync(v2, a1);
    EnterCrit(1LL, 0LL);
  }
  return 1LL;
}
