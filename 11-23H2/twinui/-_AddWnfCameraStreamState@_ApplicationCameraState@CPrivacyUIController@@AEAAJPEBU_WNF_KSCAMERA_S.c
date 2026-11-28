/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803F152C
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803F0CA0 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803F1414 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005B590 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CTSmartObj@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyLocalMem@@@@@@QEAA@XZ @ 0x1800C3380 (--1-$CTSmartObj@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Po.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     WPP_SF_dSL @ 0x1803F2560 (WPP_SF_dSL.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
        CPrivacyUIController::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2)
{
  PVOID v4; // rcx
  int v5; // esi
  void *v6; // r8
  __int128 v7; // xmm0
  _DWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  void *v13; // [rsp+50h] [rbp+18h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      *((_QWORD *)this + 4),
      a2->StreamState,
      *((_QWORD *)this + 4),
      a2->ProcessId);
  }
  v13 = 0LL;
  v5 = CTLocalAllocPolicy::Alloc(v4, 64, 0x10uLL, &v13);
  if ( v5 >= 0 )
  {
    v7 = (__int128)*a2;
    v8 = v13;
    *(_OWORD *)v13 = v7;
    v5 = 0;
    v9 = *((_QWORD *)this + 1);
    if ( v9 != *((_QWORD *)this + 3)
      || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (__int64)this,
                 v9 + 1,
                 v6),
          v5 >= 0) )
    {
      v10 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = v10 + 1;
      v11 = (_QWORD *)(*(_QWORD *)this + 8 * v10);
      if ( v11 )
        *v11 = v8;
    }
    if ( v5 >= 0 )
    {
      if ( v8[2] == 1 )
        ++*((_DWORD *)this + 14);
      v13 = 0LL;
    }
  }
  CTSmartObj<_WNF_KSCAMERA_STREAMSTATE_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>::~CTSmartObj<_WNF_KSCAMERA_STREAMSTATE_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>(&v13);
  return (unsigned int)v5;
}
