/*
 * XREFs of ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803EE904
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803EF7D4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803EEA30 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 *     WPP_SF_SLd @ 0x1803EFC60 (WPP_SF_SLd.c)
 *     WPP_SF_dSL @ 0x1803EFCFC (WPP_SF_dSL.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
        CPrivacyUIController::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        bool *a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  _DWORD **v8; // r8
  __int64 result; // rax
  __int64 v10; // r8
  ULONG StreamState; // ecx
  bool v12; // zf
  int v13; // eax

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
  v6 = *((_QWORD *)this + 1);
  v7 = 0LL;
  *a3 = 0;
  if ( v6 )
  {
    v8 = *(_DWORD ***)this;
    while ( **v8 != a2->ProcessId )
    {
      ++v7;
      ++v8;
      if ( v7 >= v6 )
        goto LABEL_9;
    }
    if ( v7 >= v6 )
    {
      return 2147650721LL;
    }
    else
    {
      _mm_lfence();
      v10 = *(_QWORD *)(*(_QWORD *)this + 8 * v7);
      result = 0LL;
      if ( v10 )
      {
        StreamState = a2->StreamState;
        v12 = *(_DWORD *)(v10 + 8) == StreamState;
        *(_DWORD *)(v10 + 8) = StreamState;
        *a3 = !v12;
        if ( !v12 )
        {
          v13 = 1;
          if ( a2->StreamState != 1 )
            v13 = -1;
          *((_DWORD *)this + 14) += v13;
        }
        result = 0LL;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_SLd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v6,
            v10,
            *((_QWORD *)this + 4),
            a2->ProcessId,
            *((_DWORD *)this + 14));
          return 0LL;
        }
      }
    }
  }
  else
  {
LABEL_9:
    *a3 = 1;
    return CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(this, a2);
  }
  return result;
}
