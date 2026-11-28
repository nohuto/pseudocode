/*
 * XREFs of ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803F1414
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803F2150 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     ??$FindEx@V_WnfKSCameraStreamstateInfoProcessFinder@@@?$CTSimpleFixedArray@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V?$CSimpleArrayStandardCompareHelper@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@@@@@QEBAJAEBV_WnfKSCameraStreamstateInfoProcessFinder@@AEBQEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_K_K@Z @ 0x1803DA598 (--$FindEx@V_WnfKSCameraStreamstateInfoProcessFinder@@@-$CTSimpleFixedArray@PEAU_WNF_KSCAMERA_STR.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803F152C (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 *     WPP_SF_SLd @ 0x1803F24C4 (WPP_SF_SLd.c)
 *     WPP_SF_dSL @ 0x1803F2560 (WPP_SF_dSL.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
        CPrivacyUIController::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        bool *a3)
{
  int v6; // edx
  __int64 result; // rax
  __int64 v8; // r8
  ULONG StreamState; // ecx
  bool v10; // zf
  int v11; // eax
  int *v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (_DWORD)a3,
      a2->StreamState,
      *((_QWORD *)this + 4),
      a2->ProcessId);
  }
  *a3 = 0;
  v12 = (int *)a2;
  if ( (unsigned int)CTSimpleFixedArray<_WNF_KSCAMERA_STREAMSTATE_INFO *,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>::FindEx<_WnfKSCameraStreamstateInfoProcessFinder>(
                       (__int64)this,
                       (__int64)a2,
                       &v12,
                       &v13) == -2147319765 )
  {
    *a3 = 1;
    return CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(this, a2);
  }
  else if ( v13 >= *((_QWORD *)this + 1) )
  {
    return 2147650721LL;
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)this + 8 * v13);
    result = 0LL;
    if ( v8 )
    {
      StreamState = a2->StreamState;
      v10 = *(_DWORD *)(v8 + 8) == StreamState;
      *(_DWORD *)(v8 + 8) = StreamState;
      *a3 = !v10;
      if ( !v10 )
      {
        v11 = 1;
        if ( a2->StreamState != 1 )
          v11 = -1;
        *((_DWORD *)this + 14) += v11;
      }
      result = 0LL;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_SLd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v6,
          v8,
          *((_QWORD *)this + 4),
          a2->ProcessId,
          *((_DWORD *)this + 14));
        return 0LL;
      }
    }
  }
  return result;
}
