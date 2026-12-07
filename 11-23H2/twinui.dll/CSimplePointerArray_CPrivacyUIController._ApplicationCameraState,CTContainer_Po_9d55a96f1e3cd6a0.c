/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 * Callees:
 *     ??1?$CSimplePointerArray@U_WNF_KSCAMERA_STREAMSTATE_INFO@@VCTContainer_PolicyLocalMem@@V?$CSimpleArrayStandardCompareHelper@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@@@@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     memmove_0
 */

__int64 __fastcall CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  _QWORD *v4; // rdi
  unsigned int v5; // ebx

  v2 = a1[1];
  if ( a2 >= v2 )
  {
    return (unsigned int)-2147316575;
  }
  else
  {
    v4 = *(_QWORD **)(*a1 + 8 * a2);
    if ( a2 != v2 - 1 )
    {
      memmove_0((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
    }
    --a1[1];
    v5 = 0;
    if ( v4 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 4));
      CSimplePointerArray<_WNF_KSCAMERA_STREAMSTATE_INFO,CTContainer_PolicyLocalMem,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>::~CSimplePointerArray<_WNF_KSCAMERA_STREAMSTATE_INFO,CTContainer_PolicyLocalMem,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>(v4);
      operator delete((__int64)v4);
    }
  }
  return v5;
}
