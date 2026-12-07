/*
 * XREFs of ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 * Callers:
 *     ??1CButton@@MEAA@XZ
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?CleanupTimeline@CScreenRotation@@AEAAXXZ
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 *     ?DeactivateTimeline@CButton@@AEAAXPEAPEAV?$CTimeline@M@@@Z
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 *     ?StopIconicAnimation@CTopLevelWindow@@QEAAXXZ
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 *     ?UnregisterGlobalTimeChanged@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 *     wil::details::lambda_call__lambda_b6ad21b81698ee59d063e67281553ae7___::_lambda_call__lambda_b6ad21b81698ee59d063e67281553ae7___
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

char __fastcall CDesktopManager::UnregisterForGlobalTimeChangeNotification(struct CVisual *this)
{
  CDesktopManager *v1; // r9
  char v2; // bl
  unsigned int v4; // r8d
  unsigned int v5; // edx
  __int64 v6; // r10
  __int64 v8; // rcx
  __int64 v9; // rax

  v1 = CDesktopManager::s_pDesktopManagerInstance;
  v2 = 0;
  v4 = 0;
  v5 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 136);
  v6 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 65);
  if ( v5 )
  {
    do
    {
      if ( this == *(struct CVisual **)(v6 + 8LL * v4) )
      {
        break;
      }
      ++v4;
    }
    while ( v4 < v5 );
  }
  if ( v4 < v5 )
  {
    while ( v4 < v5 - 1 )
    {
      v8 = v4;
      v9 = *(_QWORD *)(v6 + 8LL * ++v4);
      *(_QWORD *)(v6 + 8 * v8) = v9;
      v5 = *((_DWORD *)v1 + 136);
    }
    *((_DWORD *)v1 + 136) = v5 - 1;
    v2 = 1;
    CBaseObject::Release(this);
  }
  return v2;
}
