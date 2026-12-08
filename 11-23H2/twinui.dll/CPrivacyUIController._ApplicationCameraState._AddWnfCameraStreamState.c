/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z
 * Callees:
 *     ??1?$CTSmartObj@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyLocalMem@@@@@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     WPP_SF_dSL
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
        CPrivacyUIController::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  int v5; // esi
  void *v6; // r8
  struct _WNF_KSCAMERA_STREAMSTATE_INFO v7; // xmm0
  _DWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  ULONG ProcessId; // [rsp+28h] [rbp-10h]
  void *v14; // [rsp+50h] [rbp+18h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    ProcessId = a2->ProcessId;
    WPP_SF_dSL(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      *((_QWORD *)this + 4),
      a2->StreamState,
      *((const wchar_t **)this + 4),
      ProcessId);
  }
  v14 = 0LL;
  v5 = CTLocalAllocPolicy::Alloc(v4, 64, 0x10uLL, &v14);
  if ( v5 >= 0 )
  {
    v7 = *a2;
    v8 = v14;
    *(struct _WNF_KSCAMERA_STREAMSTATE_INFO *)v14 = v7;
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
      {
        *v11 = v8;
      }
    }
    if ( v5 >= 0 )
    {
      if ( v8[2] == 1 )
      {
        ++*((_DWORD *)this + 14);
      }
      v14 = 0LL;
    }
  }
  CTSmartObj<_WNF_KSCAMERA_STREAMSTATE_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>::~CTSmartObj<_WNF_KSCAMERA_STREAMSTATE_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>(&v14);
  return (unsigned int)v5;
}
