/*
 * XREFs of ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 * Callers:
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 *     ?CheckGivenTargetIsPartOfCloneGroup@@YAJPEAVDXGADAPTER@@IPEAE@Z
 *     ?ConvertHostVidPnTargetIdToVidPnSourceId@DXG_HOST_VIRTUALGPU_VMBUS@@CAJIIPEAI@Z
 *     ?GetDxgiGammaRamp@ADAPTER_DISPLAY@@QEAAJIPEAPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?GetOwnedSourceFromTarget@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAI@Z
 *     ?IsCurrentModeAdvancedColor@@YAJPEAVDXGADAPTER@@IPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@PEA_N@Z
 *     _anonymous_namespace_::DetermineIfNeedToChangeActivity
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkOpmGetRedirectionInfo
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetSourceConnectedToTargetInClientVidPn(_QWORD *a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rbp
  __int64 v7; // rsi
  __int64 v8; // rsi
  DXGFASTMUTEX *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r9
  _QWORD *v15; // rdx
  unsigned int v16; // edx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  v4 = a2;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3223191554LL;
  }
  v7 = a1[365];
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v8 = *(_QWORD *)(v7 + 104);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    return 3223192373LL;
  }
  v9 = (DXGFASTMUTEX *)(v8 + 40);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v8 + 40));
  v11 = *(_QWORD *)(v8 + 128);
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 32));
    v10 = *(_QWORD *)(v8 + 128);
    v21 = v10;
    if ( v10 )
    {
      v12 = v10 + 96;
      v13 = *(_QWORD *)(v10 + 120);
      if ( v13 == v10 + 120 || (v14 = v13 - 8, v15 = (_QWORD *)(v13 - 8), v13 == 8) )
      {
LABEL_13:
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = v12;
      }
      else
      {
        do
        {
          if ( *(_DWORD *)(v15[12] + 24LL) == (_DWORD)v4 )
          {
            v16 = *(_DWORD *)(v15[11] + 24LL);
            if ( v16 == -1 )
            {
              goto LABEL_14;
            }
            *a3 = v16;
            ReferenceCounted::Release((ReferenceCounted *)(v10 + 24));
            goto LABEL_12;
          }
          v19 = v15[1];
          v15 = (_QWORD *)(v19 - 8);
          if ( v19 == v10 + 120 )
          {
            v15 = 0LL;
          }
        }
        while ( v15 );
        if ( !v14 )
        {
          goto LABEL_13;
        }
        v20 = WdLogNewEntry5_WdTrace(v10);
        *(_QWORD *)(v20 + 24) = v4;
        *(_QWORD *)(v20 + 32) = v12;
      }
LABEL_14:
      v18 = WdLogNewEntry5_WdTrace(v10);
      v3 = -1071774912;
      *(_QWORD *)(v18 + 24) = v4;
      *(_QWORD *)(v18 + 32) = a1;
      goto LABEL_15;
    }
  }
  else
  {
    v21 = 0LL;
  }
  v3 = -1071774884;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = a1;
LABEL_15:
  auto_rc<DMMVIDPN const>::reset(&v21, 0LL);
LABEL_12:
  DXGFASTMUTEX::Release(v9);
  return v3;
}
