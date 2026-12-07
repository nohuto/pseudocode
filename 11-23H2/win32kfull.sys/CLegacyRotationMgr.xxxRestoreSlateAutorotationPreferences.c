/*
 * XREFs of ?xxxRestoreSlateAutorotationPreferences@CLegacyRotationMgr@@AEAAXXZ
 * Callers:
 *     ?xxxRefreshDisplayOrientation@CLegacyRotationMgr@@UEAAXXZ
 * Callees:
 *     ?xxxSetAutoRotationStateInternal@CLegacyRotationMgr@@AEAAJH@Z
 *     PostShellHookMessagesEx
 */

void __fastcall CLegacyRotationMgr::xxxRestoreSlateAutorotationPreferences(CLegacyRotationMgr *this)
{
  if ( dword_1C0360648 != dword_1C0360618 )
  {
    dword_1C0360638 = 0;
    CLegacyRotationMgr::xxxSetAutoRotationStateInternal(this, dword_1C0360648);
    PostShellHookMessagesEx(0x32u, dword_1C0360618, 0LL);
  }
}
