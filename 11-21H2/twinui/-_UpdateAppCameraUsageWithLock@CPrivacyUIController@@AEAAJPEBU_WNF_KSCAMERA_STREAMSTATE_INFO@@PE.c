/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803EF7D4
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803EED44 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18000376C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18029D0F0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1803EDF84 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803EDFDC (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?IsApp@_ApplicationCameraState@CPrivacyUIController@@QEBA_NPEBG@Z @ 0x1803EE068 (-IsApp@_ApplicationCameraState@CPrivacyUIController@@QEBA_NPEBG@Z.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x1803EE2E4 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803EE904 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 */

__int64 __fastcall CPrivacyUIController::_UpdateAppCameraUsageWithLock(
        CPrivacyUIController *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const WCHAR *a3,
        bool *a4)
{
  unsigned __int64 v4; // rdi
  int updated; // esi
  unsigned __int64 v9; // rbx
  CPrivacyUIController::_ApplicationCameraState *v10; // rbp
  bool v11; // zf
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  void *v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rdx
  unsigned __int16 *v18; // [rsp+70h] [rbp+18h]

  v18 = (unsigned __int16 *)a3;
  v4 = 0LL;
  updated = 0;
  *a4 = 0;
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
        v10 = *(CPrivacyUIController::_ApplicationCameraState **)(*((_QWORD *)this + 15) + 8 * v9);
        if ( CPrivacyUIController::_ApplicationCameraState::IsApp(v10, a3) )
        {
          updated = CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(v10, a2, a4);
          if ( updated < 0 )
            break;
          if ( !CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(v10) )
            CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
              (_QWORD *)this + 15,
              v9);
          return (unsigned int)updated;
        }
        a3 = (const WCHAR *)v18;
      }
      if ( ++v9 >= *((_QWORD *)this + 16) )
        break;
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
                  v18,
                  a2);
      if ( updated < 0 )
        goto LABEL_16;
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
          *v16 = v13;
      }
      if ( updated < 0 )
      {
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v13 + 4));
        if ( v13[1] )
        {
          do
            CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*v13 + 8 * v4++));
          while ( v4 < v13[1] );
        }
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v13);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v13);
        operator delete(v13);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)updated;
}
