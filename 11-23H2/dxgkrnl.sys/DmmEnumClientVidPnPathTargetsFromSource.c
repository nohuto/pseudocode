/*
 * XREFs of ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 * Callers:
 *     ?CheckGivenTargetIsPartOfCloneGroup@@YAJPEAVDXGADAPTER@@IPEAE@Z
 *     ?CheckOwnership@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@IPEAX@Z
 *     ?CompleteTopologyTransitionCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     DxgkAdjustFullscreenGamma
 *     DxgkDispMgrSourceOperation
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     DxgkIsSourceInHardwareClone
 *     DxgkSetGammaRamp
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmEnumClientVidPnPathTargetsFromSource(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *const a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r15
  __int64 v9; // rsi
  __int64 v10; // rsi
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // rsi
  unsigned int v15; // r14d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdi
  _QWORD *v21; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rax
  DXGFASTMUTEX *v26; // [rsp+50h] [rbp-38h]
  __int64 v27; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = a2;
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3221225485LL;
  }
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3223191554LL;
  }
  v9 = a1[365];
  if ( !v9 )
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
  v10 = *(_QWORD *)(v9 + 104);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    return 3223192373LL;
  }
  v26 = (DXGFASTMUTEX *)(v10 + 40);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v10 + 40));
  v12 = *(_QWORD *)(v10 + 128);
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 32));
    v13 = *(_QWORD *)(v10 + 128);
    v27 = v13;
    if ( v13 )
    {
      v14 = v13 + 96;
      v15 = -1;
      v16 = 0LL;
      v17 = *(_QWORD *)(v13 + 120);
      if ( v17 == v13 + 120 || (v18 = v17 - 8, v11 = (_QWORD *)(v17 - 8), v17 == 8) )
      {
LABEL_21:
        v20 = v5;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = v14;
      }
      else
      {
        do
        {
          if ( *(_DWORD *)(v11[11] + 24LL) == (_DWORD)v5 )
          {
            if ( v16 == a3 )
            {
              v15 = *(_DWORD *)(v11[12] + 24LL);
              goto LABEL_18;
            }
            ++v16;
          }
          v19 = v11[1];
          v11 = (_QWORD *)(v19 - 8);
          if ( v19 == v13 + 120 )
          {
            v11 = 0LL;
          }
        }
        while ( v11 );
        if ( !v18 )
        {
          goto LABEL_21;
        }
        v20 = v5;
        if ( v16 )
        {
          v21 = (_QWORD *)WdLogNewEntry5_WdTrace(0LL);
          v21[3] = v14;
          v21[4] = v5;
          v21[5] = a3;
LABEL_18:
          ReferenceCounted::Release((ReferenceCounted *)(v13 + 24));
          *a4 = v15;
          goto LABEL_19;
        }
        v25 = WdLogNewEntry5_WdTrace(0LL);
        *(_QWORD *)(v25 + 24) = v5;
        *(_QWORD *)(v25 + 32) = v14;
      }
      v24 = (_QWORD *)WdLogNewEntry5_WdTrace(v23);
      v4 = -1071774919;
      v24[3] = a3;
      v24[4] = v20;
      v24[5] = v14;
      v24[6] = -1071774919LL;
      goto LABEL_23;
    }
  }
  else
  {
    v27 = 0LL;
  }
  v4 = -1071774884;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = a1;
LABEL_23:
  auto_rc<DMMVIDPN const>::reset(&v27, 0LL);
LABEL_19:
  DXGFASTMUTEX::Release(v26);
  return v4;
}
