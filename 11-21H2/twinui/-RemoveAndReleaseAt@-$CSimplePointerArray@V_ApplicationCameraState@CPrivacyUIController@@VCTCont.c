/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x1803EE2E4
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803EF7D4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     ??_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z @ 0x1803EDD00 (--_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  CPrivacyUIController::_ApplicationCameraState *v4; // rdi
  unsigned int v5; // ebx

  v2 = a1[1];
  if ( a2 >= v2 )
  {
    return (unsigned int)-2147316575;
  }
  else
  {
    v4 = *(CPrivacyUIController::_ApplicationCameraState **)(*a1 + 8 * a2);
    if ( a2 != v2 - 1 )
    {
      memmove_0((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
      v2 = a1[1];
    }
    a1[1] = v2 - 1;
    v5 = 0;
    if ( v4 )
      CPrivacyUIController::_ApplicationCameraState::`scalar deleting destructor'(v4);
  }
  return v5;
}
