/*
 * XREFs of ?IsSupportedByMonitor@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@IQEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsModeInActiveSizeRange@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@PEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_IsModeInPixelRateRange@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@PEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_IsModeSupportedByMonitorMode@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_IsSupportedModeInternal@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::IsSupportedByMonitor(
        DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        __int64 a3,
        unsigned __int8 *const a4)
{
  __int64 v5; // rsi
  _BYTE *v6; // r12
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rcx
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // r13
  int v16; // r8d
  __int64 v17; // rax
  int v18; // r12d
  __int64 v19; // rbx
  unsigned __int8 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // esi
  __int64 v24; // rbx
  unsigned __int8 v25; // bl
  bool v26; // r15
  bool v27; // zf
  int v28; // r14d
  __int64 v29; // rcx
  __int64 v30; // r8
  int IsModeInPixelRateRange; // eax
  int IsModeSupportedByMonitorMode; // eax
  int IsModeInActiveSizeRange; // eax
  char v35; // si
  int v36; // eax
  char v37; // r9
  int v38; // eax
  int v39; // eax
  int IsSupportedModeInternal; // eax
  bool v41[4]; // [rsp+30h] [rbp-40h] BYREF
  int v42; // [rsp+34h] [rbp-3Ch] BYREF
  char v43; // [rsp+38h] [rbp-38h]
  int v44; // [rsp+3Ch] [rbp-34h]
  int v45; // [rsp+40h] [rbp-30h] BYREF
  __int64 v46; // [rsp+48h] [rbp-28h]
  char v47; // [rsp+50h] [rbp-20h]
  PERESOURCE Resource; // [rsp+58h] [rbp-18h]
  __int64 v49; // [rsp+60h] [rbp-10h]

  v45 = -1;
  v5 = (unsigned int)a2;
  v6 = (_BYTE *)a3;
  v46 = 0LL;
  v7 = (__int64)this;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v47 = 1;
    v45 = 6017;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6017);
    }
  }
  else
  {
    v47 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v45, 6017);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, 0LL);
LABEL_75:
    LODWORD(v7) = -1073741811;
    goto LABEL_68;
  }
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, (__int64)v6);
    goto LABEL_75;
  }
  *v6 = 0;
  *(_DWORD *)a4 = 0;
  if ( !v7 || *(_DWORD *)(v7 + 128) != 1833173005 )
  {
    WdLogSingleEntry1(2LL, v7);
    LODWORD(v7) = -1071774967;
    goto LABEL_68;
  }
  v8 = *(_QWORD *)(v7 + 48);
  if ( v8 != v7 + 48 )
  {
    v9 = v8 - 8;
    if ( v9 )
    {
      while ( *(_DWORD *)(v9 + 24) != (_DWORD)v5 )
      {
        v10 = *(_QWORD *)(v9 + 8);
        v9 = v10 - 8;
        if ( v10 == v7 + 48 )
        {
          v9 = 0LL;
        }
        if ( !v9 )
        {
          goto LABEL_13;
        }
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 112) + 96LL) + 84LL) == 15
        || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 112) + 96LL) + 84LL) == 16
        || (v11 = 0, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 112) + 96LL) + 84LL) == 17) )
      {
        v11 = 1;
      }
      v43 = v11;
      if ( !*(_QWORD *)(v9 + 40) )
      {
        WdLogSingleEntry0(1LL);
      }
      v12 = *(_QWORD *)(v9 + 40);
      if ( v12 )
      {
        v13 = *(_QWORD *)(v12 + 112);
        if ( v13 )
        {
          v14 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 112LL);
          v49 = v14;
          if ( v14 )
          {
            if ( v9 == -72 )
            {
              LODWORD(v7) = -1073741811;
LABEL_134:
              WdLogSingleEntry3(2LL, v9, v49, (int)v7);
              goto LABEL_135;
            }
            Resource = (PERESOURCE)(v14 + 24);
            KeEnterCriticalRegion();
            ExAcquireResourceSharedLite((PERESOURCE)(v14 + 24), 1u);
            v15 = *(_QWORD *)(v14 + 232);
            v44 = 0;
            v42 = 0;
            v41[0] = 0;
            if ( ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 232) + 40LL))(*(_QWORD *)(v15 + 232)) == 1
               || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 232) + 40LL))(*(_QWORD *)(v15 + 232)) == 2
               || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 232) + 40LL))(*(_QWORD *)(v15 + 232)) == 3
               || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 232) + 40LL))(*(_QWORD *)(v15 + 232)) == 14)
              && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 232) + 104LL))(*(_QWORD *)(v15 + 232)) )
            {
              WdLogSingleEntry1(7LL, v15);
              v28 = 1;
              LODWORD(v7) = 0;
              v26 = 1;
              goto LABEL_66;
            }
            v16 = *(_DWORD *)(v15 + 112);
            if ( (unsigned int)(v16 - 1) <= 1 )
            {
              IsSupportedModeInternal = DxgMonitor::MonitorModes::_IsSupportedModeInternal(
                                          v15,
                                          (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v9 + 72),
                                          v16,
                                          v11,
                                          v41,
                                          &v42);
              v26 = v41[0];
              LODWORD(v7) = IsSupportedModeInternal;
              v28 = v42;
              goto LABEL_66;
            }
            if ( v16 != 3 )
            {
              WdLogSingleEntry0(1LL);
            }
            v17 = *(_QWORD *)(v15 + 128);
            v18 = 0;
            v42 = 0;
            while ( v17 != v15 + 128 )
            {
              v19 = v17 - 96;
              if ( !v17 )
              {
                v19 = 0LL;
              }
              if ( !v19 )
              {
                break;
              }
              if ( *(_DWORD *)(v19 + 84) == 5
                && *(_DWORD *)(v9 + 84) == *(_DWORD *)(v19 + 20)
                && *(_DWORD *)(v9 + 88) == *(_DWORD *)(v19 + 24)
                && ((*(_BYTE *)(v9 + 120) ^ *(_BYTE *)(v19 + 56)) & 7) == 0
                && (v11
                 || DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
                      (const struct _D3DDDI_RATIONAL *)(v9 + 92),
                      (const struct _D3DDDI_RATIONAL *)(v19 + 28),
                      300)) )
              {
                v18 = 7;
                v20 = 1;
                v42 = 7;
                goto LABEL_44;
              }
              v17 = *(_QWORD *)(v19 + 96);
            }
            v20 = 0;
LABEL_44:
            v41[0] = v20;
            if ( v20 )
            {
              goto LABEL_45;
            }
            if ( v18 )
            {
              WdLogSingleEntry0(1LL);
            }
            if ( !v11 )
            {
              IsModeInPixelRateRange = DxgMonitor::MonitorModes::_IsModeInPixelRateRange(v15, v9 + 72, 2, v41, &v42);
              v7 = IsModeInPixelRateRange;
              if ( IsModeInPixelRateRange < 0 )
              {
                goto LABEL_103;
              }
              v20 = v41[0];
              if ( !v41[0] )
              {
                v18 = v42;
                if ( v42 )
                {
                  goto LABEL_45;
                }
                goto LABEL_102;
              }
              if ( v42 )
              {
                WdLogSingleEntry0(1LL);
              }
            }
            IsModeSupportedByMonitorMode = DxgMonitor::MonitorModes::_IsModeSupportedByMonitorMode(
                                             v15,
                                             (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v9 + 72),
                                             2,
                                             v11,
                                             v41,
                                             &v42);
            v7 = IsModeSupportedByMonitorMode;
            if ( IsModeSupportedByMonitorMode < 0 )
            {
              goto LABEL_103;
            }
            v20 = v41[0];
            if ( v41[0] )
            {
              v18 = v42;
              if ( v42 )
              {
                goto LABEL_45;
              }
            }
            else
            {
              if ( v42 )
              {
                WdLogSingleEntry0(1LL);
              }
              IsModeInActiveSizeRange = DxgMonitor::MonitorModes::_IsModeInActiveSizeRange(
                                          v15,
                                          (_DWORD *)(v9 + 72),
                                          2,
                                          (char *)v41,
                                          &v42);
              v7 = IsModeInActiveSizeRange;
              if ( IsModeInActiveSizeRange < 0 )
              {
                goto LABEL_103;
              }
              v20 = v41[0];
              if ( !v41[0] )
              {
                if ( v42 )
                {
                  WdLogSingleEntry0(1LL);
                }
                v20 = 0;
                v18 = 1;
LABEL_45:
                v21 = v15 + 128;
                v42 = 0;
                v22 = *(_QWORD *)(v15 + 128);
                v23 = 0;
                while ( v22 != v21 )
                {
                  v24 = v22 - 96;
                  if ( !v22 )
                  {
                    v24 = 0LL;
                  }
                  if ( !v24 )
                  {
                    break;
                  }
                  if ( *(_DWORD *)(v24 + 84) == 5
                    && *(_DWORD *)(v9 + 84) == *(_DWORD *)(v24 + 20)
                    && *(_DWORD *)(v9 + 88) == *(_DWORD *)(v24 + 24)
                    && ((*(_BYTE *)(v9 + 120) ^ *(_BYTE *)(v24 + 56)) & 7) == 0 )
                  {
                    if ( v43
                      || DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
                           (const struct _D3DDDI_RATIONAL *)(v9 + 92),
                           (const struct _D3DDDI_RATIONAL *)(v24 + 28),
                           300) )
                    {
                      v23 = 7;
                      v25 = 1;
                      v42 = 7;
                      goto LABEL_59;
                    }
                    v21 = v15 + 128;
                  }
                  v22 = *(_QWORD *)(v24 + 96);
                }
                v25 = 0;
LABEL_59:
                v41[0] = v25;
                if ( v25 )
                {
                  goto LABEL_60;
                }
                if ( v23 )
                {
                  WdLogSingleEntry0(1LL);
                }
                v35 = v43;
                if ( !v43 )
                {
                  v36 = DxgMonitor::MonitorModes::_IsModeInPixelRateRange(v15, v9 + 72, 1, v41, &v42);
                  v7 = v36;
                  if ( v36 < 0 )
                  {
                    goto LABEL_103;
                  }
                  v25 = v41[0];
                  if ( !v41[0] )
                  {
                    v23 = v42;
                    if ( !v42 )
                    {
LABEL_126:
                      WdLogSingleEntry0(1LL);
                    }
LABEL_60:
                    if ( v20 != v25 )
                    {
                      WdLogSingleEntry5(7LL, v15, v20, v18, v25, v23);
                      WdLogSingleEntry5(
                        7LL,
                        *(unsigned int *)(v9 + 84),
                        *(unsigned int *)(v9 + 88),
                        *(unsigned int *)(v9 + 92),
                        *(unsigned int *)(v9 + 96),
                        (int)(*(_DWORD *)(v9 + 120) << 29) >> 29);
                      WdLogSingleEntry3(
                        7LL,
                        *(unsigned int *)(v9 + 100),
                        *(unsigned int *)(v9 + 104),
                        *(_QWORD *)(v9 + 112));
                    }
                    if ( v25 || (v26 = 0, v20) )
                    {
                      v26 = 1;
                    }
                    v27 = v25 == 0;
                    v28 = v18;
                    v6 = (_BYTE *)a3;
                    LODWORD(v7) = 0;
                    if ( !v27 )
                    {
                      v28 = v23;
                    }
LABEL_66:
                    ExReleaseResourceLite(Resource);
                    KeLeaveCriticalRegion();
                    if ( (int)v7 >= 0 )
                    {
                      LODWORD(v7) = 0;
                      *v6 = v26;
                      *(_DWORD *)a4 = v28;
                      goto LABEL_68;
                    }
                    goto LABEL_134;
                  }
                  if ( v42 )
                  {
                    WdLogSingleEntry0(1LL);
                  }
                }
                v37 = v35;
                v23 = 1;
                v38 = DxgMonitor::MonitorModes::_IsModeSupportedByMonitorMode(
                        v15,
                        (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v9 + 72),
                        1,
                        v37,
                        v41,
                        &v42);
                v7 = v38;
                if ( v38 >= 0 )
                {
                  v25 = v41[0];
                  if ( v41[0] )
                  {
                    v23 = v42;
                    if ( !v42 )
                    {
                      goto LABEL_126;
                    }
                    goto LABEL_60;
                  }
                  if ( v42 )
                  {
                    WdLogSingleEntry0(1LL);
                  }
                  v39 = DxgMonitor::MonitorModes::_IsModeInActiveSizeRange(
                          v15,
                          (_DWORD *)(v9 + 72),
                          1,
                          (char *)v41,
                          &v42);
                  v7 = v39;
                  if ( v39 >= 0 )
                  {
                    v25 = v41[0];
                    if ( !v41[0] )
                    {
                      if ( v42 )
                      {
                        WdLogSingleEntry0(1LL);
                      }
                      v25 = 0;
                      goto LABEL_60;
                    }
                    v23 = v42;
                    if ( !v42 )
                    {
                      goto LABEL_126;
                    }
                    goto LABEL_60;
                  }
                }
LABEL_103:
                WdLogSingleEntry1(2LL, v7);
                v28 = v44;
                v26 = v44;
                v6 = (_BYTE *)a3;
                goto LABEL_66;
              }
              v18 = v42;
              if ( v42 )
              {
                goto LABEL_45;
              }
            }
LABEL_102:
            WdLogSingleEntry0(1LL);
            goto LABEL_45;
          }
          WdLogSingleEntry2(3LL, *(unsigned int *)(v13 + 24), v9);
          LODWORD(v7) = -1071774920;
LABEL_135:
          WdLogSingleEntry2(7LL, v9, (int)v7);
          goto LABEL_68;
        }
        WdLogSingleEntry1(2LL, v12);
      }
      else
      {
        WdLogSingleEntry1(2LL, v9);
      }
      LODWORD(v7) = -1071774959;
      goto LABEL_135;
    }
  }
LABEL_13:
  WdLogSingleEntry2(2LL, v5, v7);
  LODWORD(v7) = -1071774959;
LABEL_68:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
  if ( v47 )
  {
    LOBYTE(v29) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v45);
    }
  }
  return (unsigned int)v7;
}
