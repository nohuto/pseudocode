/*
 * XREFs of ?xxxApplyDockedOrientation@CLegacyRotationMgr@@AEAAXXZ
 * Callers:
 *     ?RotationLockTogglePressed@CLegacyRotationMgr@@UEAAXXZ
 *     ?xxxRefreshDisplayOrientation@CLegacyRotationMgr@@UEAAXXZ
 * Callees:
 *     ?GetDockedOrientationValue@CLegacyRotationMgr@@AEAAKPEAK@Z
 *     ?QueryAutoRotationState@CLegacyRotationMgr@@UEAA?AW4tagAR_STATE@@XZ
 *     ?TraceLoggingScreenOrientationChangeEvent@@YAXKW4arInitiatedBy@@HW4arFailureReason@@@Z
 *     ?xxxRotateScreen@CLegacyRotationMgr@@AEAAJKHPEAH@Z
 *     ?xxxSetAutoRotationStateInternal@CLegacyRotationMgr@@AEAAJH@Z
 *     PostShellHookMessagesEx
 */

void __fastcall CLegacyRotationMgr::xxxApplyDockedOrientation(CLegacyRotationMgr *this)
{
  unsigned int v1; // ebx
  int DockedOrientationValue; // esi
  unsigned int *v4; // rdx
  CLegacyRotationMgr *v5; // rcx
  enum tagAR_STATE AutoRotationState; // edi
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  DockedOrientationValue = 0;
  v7 = 0;
  if ( dword_1C036063C )
  {
    AutoRotationState = CLegacyRotationMgr::QueryAutoRotationState(this);
    if ( ((AutoRotationState - 64) & 0xFFFFFF3F) != 0 || AutoRotationState == 256 )
    {
      if ( ((AutoRotationState - 65) & 0xFFFFFF3F) == 0 && AutoRotationState != 257 )
      {
        DockedOrientationValue = dword_1C0360614;
      }
    }
    else
    {
      DockedOrientationValue = CLegacyRotationMgr::GetDockedOrientationValue(this, v4);
    }
    if ( !(unsigned int)CLegacyRotationMgr::xxxRotateScreen(v5, DockedOrientationValue, 0, &v7) )
    {
      if ( !v7 )
      {
        v1 = 1;
      }
      TraceLoggingScreenOrientationChangeEvent(DockedOrientationValue, 2LL, v1);
      if ( ((AutoRotationState - 64) & 0xFFFFFF3F) == 0 && AutoRotationState != 256 )
      {
        CLegacyRotationMgr::xxxSetAutoRotationStateInternal(this, 0);
        PostShellHookMessagesEx(0x32u, dword_1C0360618, 0LL);
      }
    }
  }
}
