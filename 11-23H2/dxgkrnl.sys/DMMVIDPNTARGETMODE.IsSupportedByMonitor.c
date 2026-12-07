/*
 * XREFs of ?IsSupportedByMonitor@DMMVIDPNTARGETMODE@@QEBAJEQEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 * Callers:
 *     BmlIsSupportedByMonitorTargetMode
 * Callees:
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ?_IsModeInActiveSizeRange@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@PEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_IsModeInPixelRateRange@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@PEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_IsModeSupportedByMonitorMode@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_IsSupportedModeInternal@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DMMVIDPNTARGETMODE::IsSupportedByMonitor(
        DMMVIDPNTARGETMODE *this,
        char a2,
        unsigned __int8 *const a3,
        enum _D3DKMDT_MODE_PRUNING_REASON *const a4)
{
  DMMVIDPNTARGETMODE *v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r13
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rcx
  int v15; // r8d
  __int64 v16; // rax
  int v17; // r12d
  __int64 v18; // rdi
  unsigned __int8 v19; // r15
  _QWORD *v20; // rdx
  int v21; // esi
  _QWORD *i; // rax
  _QWORD *v23; // rdi
  unsigned __int8 v24; // di
  int IsSupportedModeInternal; // eax
  unsigned __int8 v26; // r13
  enum _D3DKMDT_MODE_PRUNING_REASON v27; // r15d
  __int64 v28; // rdi
  int v29; // ebx
  int IsModeInPixelRateRange; // eax
  int IsModeSupportedByMonitorMode; // eax
  int IsModeInActiveSizeRange; // eax
  __int64 v34; // rsi
  int v35; // eax
  int v36; // eax
  int v37; // eax
  unsigned __int8 v38; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int8 v39; // [rsp+31h] [rbp-37h]
  int v40; // [rsp+34h] [rbp-34h] BYREF
  enum _D3DKMDT_MODE_PRUNING_REASON v41; // [rsp+38h] [rbp-30h]
  __int64 v42; // [rsp+40h] [rbp-28h] BYREF
  _QWORD *v43; // [rsp+48h] [rbp-20h]
  __int64 v44; // [rsp+50h] [rbp-18h]

  v7 = this;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
  }
  *a3 = 0;
  *a4 = D3DKMDT_MPR_UNINITIALIZED;
  if ( !*((_QWORD *)v7 + 5) )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = *((_QWORD *)v7 + 5);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)v7);
    return 3223192337LL;
  }
  v9 = *(_QWORD *)(v8 + 112);
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, v8);
    return 3223192337LL;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 112LL);
  v44 = v10;
  if ( !v10 )
  {
    WdLogSingleEntry2(3LL, *(unsigned int *)(v9 + 24), (__int64)v7);
    return 3223192376LL;
  }
  v11 = (__int64)v7 + 72;
  if ( v7 == (DMMVIDPNTARGETMODE *)-72LL )
  {
    v29 = -1073741811;
  }
  else
  {
    MONITOR_MGR::AcquireMonitorShared(&v42, v10);
    v12 = v42;
    if ( v42 )
    {
      v13 = *(_QWORD *)(v42 + 232);
      v41 = D3DKMDT_MPR_UNINITIALIZED;
      v40 = 0;
      v39 = 0;
      v14 = *(_QWORD *)(v13 + 232);
      v38 = 0;
      v42 = v13;
      if ( ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14) == 1
         || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 232) + 40LL))(*(_QWORD *)(v13 + 232)) == 2
         || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 232) + 40LL))(*(_QWORD *)(v13 + 232)) == 3
         || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 232) + 40LL))(*(_QWORD *)(v13 + 232)) == 14)
        && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 232) + 104LL))(*(_QWORD *)(v13 + 232)) )
      {
        WdLogSingleEntry1(7LL, v13);
        v27 = D3DKMDT_MPR_ALLCAPS;
        LODWORD(v28) = 0;
        v26 = 1;
        goto LABEL_56;
      }
      v15 = *(_DWORD *)(v13 + 112);
      if ( (unsigned int)(v15 - 1) <= 1 )
      {
        IsSupportedModeInternal = DxgMonitor::MonitorModes::_IsSupportedModeInternal(
                                    v13,
                                    (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)v7 + 72),
                                    v15,
                                    a2,
                                    (bool *)&v38,
                                    &v40);
        v26 = v38;
        v27 = v40;
LABEL_55:
        LODWORD(v28) = IsSupportedModeInternal;
        goto LABEL_56;
      }
      if ( v15 != 3 )
      {
        WdLogSingleEntry0(1LL);
      }
      v16 = *(_QWORD *)(v13 + 128);
      v17 = 0;
      v40 = 0;
      v43 = (_QWORD *)(v13 + 128);
      while ( v16 != v13 + 128 )
      {
        v18 = v16 - 96;
        if ( !v16 )
        {
          v18 = 0LL;
        }
        if ( !v18 )
        {
          break;
        }
        if ( *(_DWORD *)(v18 + 84) == 5
          && *(_DWORD *)(v11 + 12) == *(_DWORD *)(v18 + 20)
          && *(_DWORD *)(v11 + 16) == *(_DWORD *)(v18 + 24)
          && ((*(_BYTE *)(v11 + 48) ^ *(_BYTE *)(v18 + 56)) & 7) == 0
          && (a2
           || DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
                (const struct _D3DDDI_RATIONAL *)(v11 + 20),
                (const struct _D3DDDI_RATIONAL *)(v18 + 28),
                300)) )
        {
          v17 = 7;
          v19 = 1;
          v40 = 7;
          goto LABEL_33;
        }
        v16 = *(_QWORD *)(v18 + 96);
      }
      v19 = 0;
LABEL_33:
      v38 = v19;
      if ( v19 )
      {
        goto LABEL_34;
      }
      if ( v17 )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( !a2 )
      {
        IsModeInPixelRateRange = DxgMonitor::MonitorModes::_IsModeInPixelRateRange(v13, v11, 2, (bool *)&v38, &v40);
        v28 = IsModeInPixelRateRange;
        if ( IsModeInPixelRateRange < 0 )
        {
          goto LABEL_86;
        }
        v19 = v38;
        if ( !v38 )
        {
          v17 = v40;
          if ( v40 )
          {
            goto LABEL_34;
          }
          goto LABEL_85;
        }
        if ( v40 )
        {
          WdLogSingleEntry0(1LL);
        }
      }
      IsModeSupportedByMonitorMode = DxgMonitor::MonitorModes::_IsModeSupportedByMonitorMode(
                                       v13,
                                       (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)v11,
                                       2,
                                       a2,
                                       (bool *)&v38,
                                       &v40);
      v28 = IsModeSupportedByMonitorMode;
      if ( IsModeSupportedByMonitorMode < 0 )
      {
        goto LABEL_86;
      }
      v19 = v38;
      if ( v38 )
      {
        v17 = v40;
        if ( v40 )
        {
          goto LABEL_34;
        }
      }
      else
      {
        if ( v40 )
        {
          WdLogSingleEntry0(1LL);
        }
        IsModeInActiveSizeRange = DxgMonitor::MonitorModes::_IsModeInActiveSizeRange(
                                    v13,
                                    (_DWORD *)v11,
                                    2,
                                    (char *)&v38,
                                    &v40);
        v28 = IsModeInActiveSizeRange;
        if ( IsModeInActiveSizeRange < 0 )
        {
          goto LABEL_86;
        }
        v19 = v38;
        if ( !v38 )
        {
          if ( v40 )
          {
            WdLogSingleEntry0(1LL);
          }
          v19 = 0;
          v17 = 1;
LABEL_34:
          v20 = v43;
          v21 = 0;
          v40 = 0;
          for ( i = (_QWORD *)*v43; i != v20; i = (_QWORD *)v23[12] )
          {
            v23 = i - 12;
            if ( !i )
            {
              v23 = 0LL;
            }
            if ( !v23 )
            {
              break;
            }
            if ( *((_DWORD *)v23 + 21) == 5
              && *(_DWORD *)(v11 + 12) == *((_DWORD *)v23 + 5)
              && *(_DWORD *)(v11 + 16) == *((_DWORD *)v23 + 6)
              && ((*(_BYTE *)(v11 + 48) ^ *((_BYTE *)v23 + 56)) & 7) == 0 )
            {
              if ( a2
                || DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
                     (const struct _D3DDDI_RATIONAL *)(v11 + 20),
                     (const struct _D3DDDI_RATIONAL *)((char *)v23 + 28),
                     300) )
              {
                v21 = 7;
                v24 = 1;
                v40 = 7;
                goto LABEL_48;
              }
              v20 = v43;
            }
          }
          v24 = 0;
LABEL_48:
          v38 = v24;
          if ( v24 )
          {
            goto LABEL_49;
          }
          if ( v21 )
          {
            WdLogSingleEntry0(1LL);
          }
          v34 = v42;
          if ( !a2 )
          {
            v35 = DxgMonitor::MonitorModes::_IsModeInPixelRateRange(v42, v11, 1, (bool *)&v38, &v40);
            v28 = v35;
            if ( v35 < 0 )
            {
              goto LABEL_86;
            }
            v24 = v38;
            if ( !v38 )
            {
              v21 = v40;
              if ( !v40 )
              {
LABEL_109:
                WdLogSingleEntry0(1LL);
              }
LABEL_49:
              if ( v19 != v24 )
              {
                WdLogSingleEntry5(7LL, v42, v19, v17, v24, v21);
                WdLogSingleEntry5(
                  7LL,
                  *(unsigned int *)(v11 + 12),
                  *(unsigned int *)(v11 + 16),
                  *(unsigned int *)(v11 + 20),
                  *(unsigned int *)(v11 + 24),
                  (int)(*(_DWORD *)(v11 + 48) << 29) >> 29);
                WdLogSingleEntry3(7LL, *(unsigned int *)(v11 + 28), *(unsigned int *)(v11 + 32), *(_QWORD *)(v11 + 40));
              }
              IsSupportedModeInternal = 0;
              if ( v24 || (v26 = 0, v19) )
              {
                v26 = 1;
              }
              v27 = v17;
              v7 = this;
              if ( v24 )
              {
                v27 = v21;
              }
              goto LABEL_55;
            }
            if ( v40 )
            {
              WdLogSingleEntry0(1LL);
            }
          }
          v36 = DxgMonitor::MonitorModes::_IsModeSupportedByMonitorMode(
                  v34,
                  (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)v11,
                  1,
                  a2,
                  (bool *)&v38,
                  &v40);
          v28 = v36;
          if ( v36 >= 0 )
          {
            v24 = v38;
            if ( v38 )
            {
              v21 = v40;
              if ( !v40 )
              {
                goto LABEL_109;
              }
              goto LABEL_49;
            }
            if ( v40 )
            {
              WdLogSingleEntry0(1LL);
            }
            v37 = DxgMonitor::MonitorModes::_IsModeInActiveSizeRange(v34, (_DWORD *)v11, 1, (char *)&v38, &v40);
            v28 = v37;
            if ( v37 >= 0 )
            {
              v24 = v38;
              if ( !v38 )
              {
                if ( v40 )
                {
                  WdLogSingleEntry0(1LL);
                }
                v24 = 0;
                v21 = 1;
                goto LABEL_49;
              }
              v21 = v40;
              if ( !v40 )
              {
                goto LABEL_109;
              }
              goto LABEL_49;
            }
          }
LABEL_86:
          WdLogSingleEntry1(2LL, v28);
          v27 = v41;
          v7 = this;
          v26 = v39;
LABEL_56:
          ExReleaseResourceLite((PERESOURCE)(v12 + 24));
          KeLeaveCriticalRegion();
          v29 = v28;
          if ( (int)v28 >= 0 )
          {
            *a3 = v26;
            *a4 = v27;
            return 0LL;
          }
          goto LABEL_117;
        }
        v17 = v40;
        if ( v40 )
        {
          goto LABEL_34;
        }
      }
LABEL_85:
      WdLogSingleEntry0(1LL);
      goto LABEL_34;
    }
    v29 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>(&v42);
  }
LABEL_117:
  WdLogSingleEntry3(2LL, (__int64)v7, v44, v29);
  return (unsigned int)v29;
}
