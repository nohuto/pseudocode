/*
 * XREFs of ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 * Callees:
 *     ??$FindEx@V_WnfKSCameraStreamstateInfoProcessFinder@@@?$CTSimpleFixedArray@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V?$CSimpleArrayStandardCompareHelper@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@@@@@QEBAJAEBV_WnfKSCameraStreamstateInfoProcessFinder@@AEBQEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_K_K@Z
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z
 *     WPP_SF_dSL
 *     WPP_SF_SLd
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
        const wchar_t **this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        bool *a3)
{
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // r8
  ULONG StreamState; // ecx
  bool v10; // zf
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h]
  ULONG ProcessId; // [rsp+28h] [rbp-20h]
  int *v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    ProcessId = a2->ProcessId;
    WPP_SF_dSL(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)a3, a2->StreamState, this[4], ProcessId);
  }
  *a3 = 0;
  v15 = (int *)a2;
  if ( (unsigned int)CTSimpleFixedArray<_WNF_KSCAMERA_STREAMSTATE_INFO *,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>::FindEx<_WnfKSCameraStreamstateInfoProcessFinder>(
                       (__int64)this,
                       (__int64)a2,
                       &v15,
                       &v16) == -2147319765 )
  {
    *a3 = 1;
    return CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
             (CPrivacyUIController::_ApplicationCameraState *)this,
             a2);
  }
  else if ( v16 >= (unsigned __int64)this[1] )
  {
    return 2147650721LL;
  }
  else
  {
    v8 = *(_QWORD *)&(*this)[4 * v16];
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
        {
          v11 = -1;
        }
        *((_DWORD *)this + 14) += v11;
      }
      result = 0LL;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        LODWORD(v13) = *((_DWORD *)this + 14);
        LODWORD(v12) = a2->ProcessId;
        WPP_SF_SLd(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v8, this[4], v12, v13);
        return 0LL;
      }
    }
  }
  return result;
}
