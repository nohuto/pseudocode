/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z
 * Callees:
 *     ??1?$CSimplePointerArray@U_WNF_KSCAMERA_STREAMSTATE_INFO@@VCTContainer_PolicyLocalMem@@V?$CSimpleArrayStandardCompareHelper@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z
 */

__int64 __fastcall CPrivacyUIController::_UpdateAppCameraUsageWithLock(
        CPrivacyUIController *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  int updated; // edi
  unsigned __int64 v9; // rbx
  const wchar_t **v10; // rsi
  bool v11; // zf
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  void *v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rdx

  *a4 = 0;
  updated = 0;
  v9 = 0LL;
  if ( *((_QWORD *)this + 16) )
  {
    while ( updated >= 0 )
    {
      if ( v9 >= *((_QWORD *)this + 16) )
      {
        updated = -2147316575;
      }
      else
      {
        updated = 0;
        v10 = *(const wchar_t ***)(*((_QWORD *)this + 15) + 8 * v9);
        if ( PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(
               (PrivacyFlyoutHelper::_ApplicationCameraState *)v10,
               a3) )
        {
          updated = CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(v10, a2, a4);
          if ( updated < 0 )
          {
            break;
          }
          if ( !CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream((CPrivacyUIController::_ApplicationCameraState *)v10) )
          {
            CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
              (_QWORD *)this + 15,
              v9);
          }
          return (unsigned int)updated;
        }
      }
      if ( ++v9 >= *((_QWORD *)this + 16) )
      {
        break;
      }
    }
  }
  v11 = a2->StreamState == 1;
  *a4 = 1;
  if ( v11 )
  {
    v12 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      *v12 = 0LL;
      v12[1] = 0LL;
      v12[2] = 0LL;
      v12[3] = 0LL;
      v12[4] = 0LL;
      v12[5] = 0LL;
      v12[6] = 0LL;
      *((_DWORD *)v12 + 14) = 0;
      updated = CPrivacyUIController::_ApplicationCameraState::Initialize(
                  (CPrivacyUIController::_ApplicationCameraState *)v12,
                  a3,
                  a2);
      if ( updated < 0 )
      {
        goto LABEL_18;
      }
      v15 = *((_QWORD *)this + 16);
      updated = 0;
      if ( v15 != *((_QWORD *)this + 18)
        || (updated = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)this + 120,
                        v15 + 1,
                        v14),
            updated >= 0) )
      {
        v16 = (_QWORD *)(*((_QWORD *)this + 15) + 8 * (*((_QWORD *)this + 16))++);
        if ( v16 )
        {
          *v16 = v13;
        }
      }
      if ( updated < 0 )
      {
LABEL_18:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v13 + 4));
        CSimplePointerArray<_WNF_KSCAMERA_STREAMSTATE_INFO,CTContainer_PolicyLocalMem,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>::~CSimplePointerArray<_WNF_KSCAMERA_STREAMSTATE_INFO,CTContainer_PolicyLocalMem,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>(v13);
        operator delete((__int64)v13);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)updated;
}
