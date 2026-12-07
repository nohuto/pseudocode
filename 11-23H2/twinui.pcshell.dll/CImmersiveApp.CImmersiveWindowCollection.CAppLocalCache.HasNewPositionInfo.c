/*
 * XREFs of ?HasNewPositionInfo@CAppLocalCache@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 * Callers:
 *     ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ
 *     ?SetApplicationWindow@CImmersiveApp@@UEAAJPEAUHWND__@@W4SET_APP_REQUEST_ORIGINATOR@@W4APP_TRANSITION_TYPE@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo(const RECT *this)
{
  const RECT *v1; // rbx
  BOOL v2; // eax
  char v3; // cl

  v1 = this + 1;
  v2 = EqualRect(this, this + 1);
  v3 = 0;
  if ( !v2 && v1->left <= v1->right )
  {
    return v1->top <= v1->bottom;
  }
  return v3;
}
