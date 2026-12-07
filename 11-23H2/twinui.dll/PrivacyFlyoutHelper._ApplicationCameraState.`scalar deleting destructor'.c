/*
 * XREFs of ??_G_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@@@@QEAAJ_K@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
PrivacyFlyoutHelper::_ApplicationCameraState *__fastcall PrivacyFlyoutHelper::_ApplicationCameraState::`scalar deleting destructor'(
        PrivacyFlyoutHelper::_ApplicationCameraState *this)
{
  unsigned __int64 i; // rdi

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
  {
    CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*(_QWORD *)this + 8 * i));
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this);
  operator delete((__int64)this);
  return this;
}
