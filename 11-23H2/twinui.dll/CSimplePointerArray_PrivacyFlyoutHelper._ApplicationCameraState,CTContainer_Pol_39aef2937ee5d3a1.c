/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@@@@QEAAJ_K@Z
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 * Callees:
 *     ??_G_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAPEAXI@Z
 *     memmove_0
 */

__int64 __fastcall CSimplePointerArray<PrivacyFlyoutHelper::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<PrivacyFlyoutHelper::_ApplicationCameraState *>>::RemoveAndReleaseAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  PrivacyFlyoutHelper::_ApplicationCameraState *v4; // rdi
  unsigned int v5; // ebx

  v2 = a1[1];
  if ( a2 >= v2 )
  {
    return (unsigned int)-2147316575;
  }
  else
  {
    v4 = *(PrivacyFlyoutHelper::_ApplicationCameraState **)(*a1 + 8 * a2);
    if ( a2 != v2 - 1 )
    {
      memmove_0((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
    }
    --a1[1];
    v5 = 0;
    if ( v4 )
    {
      PrivacyFlyoutHelper::_ApplicationCameraState::`scalar deleting destructor'(v4);
    }
  }
  return v5;
}
