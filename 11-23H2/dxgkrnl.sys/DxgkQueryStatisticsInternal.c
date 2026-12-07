/*
 * XREFs of DxgkQueryStatisticsInternal
 * Callers:
 *     ?VmBusQueryStatistics@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkQueryStatistics
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetAdapterPerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATA@@@Z
 *     ?GetAdapterPerfDataCaps@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATACAPS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGpuVersion@DXGADAPTER@@QEAAJPEAU_D3DKMT_GPUVERSION@@@Z
 *     ?GetNodePerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_NODE_PERFDATA@@@Z
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?QueryProcessStatistics@@YAJPEAU_D3DKMT_QUERYSTATISTICS@@PEAVDXGADAPTER@@PEAVDXGPROCESS@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendQueryStatistics@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAU_D3DKMT_QUERYSTATISTICS@@PEAVDXGPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkQueryStatisticsInternal(ULONG64 a1, char a2, __int64 a3)
{
  char v3; // r13
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rdx
  _OWORD *v8; // rax
  _OWORD *v9; // rcx
  __int64 v10; // rdx
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v12; // r14
  struct DXGPROCESS *v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGPROCESS *Process; // rax
  __int64 v17; // rsi
  DXGADAPTER *v18; // r14
  DXGADAPTER *v19; // rbx
  int Statistics; // eax
  BOOL v21; // ecx
  int ProcessStatistics; // eax
  int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int NodePerfData; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  int AdapterPerfData; // eax
  int AdapterPerfDataCaps; // eax
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // rax
  _OWORD *v40; // rcx
  _OWORD *v41; // rax
  __int64 v42; // rdx
  _OWORD *v43; // rcx
  _OWORD *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  DXGADAPTER *v50; // [rsp+58h] [rbp-410h] BYREF
  DXGADAPTER *v51; // [rsp+60h] [rbp-408h]
  int v52; // [rsp+68h] [rbp-400h] BYREF
  __int64 v53; // [rsp+70h] [rbp-3F8h]
  char v54; // [rsp+78h] [rbp-3F0h]
  unsigned __int64 v55; // [rsp+80h] [rbp-3E8h] BYREF
  unsigned __int64 v56; // [rsp+88h] [rbp-3E0h] BYREF
  _BYTE v57[8]; // [rsp+90h] [rbp-3D8h] BYREF
  DXGADAPTER *v58; // [rsp+98h] [rbp-3D0h]
  char v59; // [rsp+A0h] [rbp-3C8h]
  _BYTE v60[808]; // [rsp+B0h] [rbp-3B8h] BYREF
  _BYTE v61[80]; // [rsp+3E0h] [rbp-88h] BYREF

  v3 = a2;
  v52 = -1;
  v53 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v54 = 1;
    v52 = 2049;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2049);
    }
  }
  else
  {
    v54 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v52, 2049);
  memset(v60, 0, sizeof(v60));
  v55 = 0LL;
  if ( v3 )
  {
    v5 = (_OWORD *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v5 = (_OWORD *)MmUserProbeAddress;
    }
    v6 = v60;
    v7 = 6LL;
    do
    {
      *v6 = *v5;
      v6[1] = v5[1];
      v6[2] = v5[2];
      v6[3] = v5[3];
      v6[4] = v5[4];
      v6[5] = v5[5];
      v6[6] = v5[6];
      v6 += 8;
      *(v6 - 1) = v5[7];
      v5 += 8;
      --v7;
    }
    while ( v7 );
    *v6 = *v5;
    v6[1] = v5[1];
    *((_QWORD *)v6 + 4) = *((_QWORD *)v5 + 4);
  }
  else
  {
    v8 = (_OWORD *)a1;
    v9 = v60;
    v10 = 6LL;
    do
    {
      *v9 = *v8;
      v9[1] = v8[1];
      v9[2] = v8[2];
      v9[3] = v8[3];
      v9[4] = v8[4];
      v9[5] = v8[5];
      v9[6] = v8[6];
      v9 += 8;
      *(v9 - 1) = v8[7];
      v8 += 8;
      --v10;
    }
    while ( v10 );
    *v9 = *v8;
    v9[1] = v8[1];
    *((_QWORD *)v9 + 4) = *((_QWORD *)v8 + 4);
  }
  memset(&v60[24], 0, 0x308uLL);
  Global = DXGGLOBAL::GetGlobal();
  v12 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)&v60[4], &v55);
  v51 = v12;
  if ( v12 )
  {
    v13 = 0LL;
    DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v61, *(void **)&v60[16], 1024);
    if ( *(_QWORD *)&v60[16] )
    {
      if ( (int)DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v61, 1) < 0 )
      {
        WdLogSingleEntry1(3LL, *(__int64 *)&v60[16]);
        goto LABEL_21;
      }
      Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v61);
    }
    else
    {
      Process = DXGPROCESS::GetCurrent(v15, v14);
    }
    v13 = Process;
LABEL_21:
    if ( !v13 )
    {
      WdLogSingleEntry1(3LL, 6173LL);
      LODWORD(v17) = -1073741811;
LABEL_87:
      DXGADAPTER::ReleaseReference(v12);
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v61);
      v3 = a2;
      goto LABEL_90;
    }
    v50 = 0LL;
    v56 = 0LL;
    LODWORD(v17) = DxgkpGetPairingAdapters(v12, 0, &v50, &v56, 0LL, 0LL, 0);
    if ( (int)v17 < 0 )
    {
      WdLogSingleEntry1(2LL, (__int64)v12);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x",
        (__int64)v12,
        0LL,
        0LL,
        0LL,
        0LL);
      v18 = v50;
LABEL_84:
      if ( v18 )
      {
        DXGADAPTER::ReleaseReference(v18);
      }
      v12 = v51;
      goto LABEL_87;
    }
    v18 = v50;
    if ( !v50 )
    {
      LODWORD(v17) = -1073741637;
      v19 = v51;
      WdLogSingleEntry2(2LL, (__int64)v51, -1073741637LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Try to call query process statistics on a display only adapter 0x%I64x (Status = 0x%I64x)!",
        (__int64)v19,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_84;
    }
    if ( *((_BYTE *)v50 + 209) )
    {
      Statistics = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryStatistics(
                     (DXGADAPTER *)((char *)v50 + 4472),
                     (struct _D3DKMT_QUERYSTATISTICS *)v60,
                     v13);
      v17 = Statistics;
      if ( Statistics < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)v18, Statistics);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Host adapter failed the call. hAdapter (0x%I64x) specified, returning 0x%I64x",
          (__int64)v18,
          v17,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_84;
    }
    v58 = v50;
    v59 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
    v21 = *((_DWORD *)v18 + 50) == 1;
    v18 = v50;
    if ( !v21 )
    {
LABEL_82:
      if ( v59 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
      }
      goto LABEL_84;
    }
    if ( !*(_QWORD *)(*((_QWORD *)v50 + 366) + 760LL) )
    {
      WdLogSingleEntry1(1LL, 5942LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pRenderAdapter->GetRenderCore()->GetVidMmExport()",
        5942LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*(_QWORD *)(*((_QWORD *)v18 + 366) + 736LL) )
    {
      WdLogSingleEntry1(1LL, 5943LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pRenderAdapter->GetRenderCore()->GetVidSchExport()",
        5943LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(int *)v60 > 10 )
    {
      if ( *(_DWORD *)v60 == 11 )
      {
        if ( (unsigned int)*(unsigned __int16 *)&v60[800] < *((_DWORD *)v18 + 72) )
        {
          LODWORD(v17) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 366) + 760LL)
                                                                                        + 8LL)
                                                                            + 288LL))(
                           *(_QWORD *)(*((_QWORD *)v18 + 366) + 768LL),
                           *(unsigned __int16 *)&v60[800],
                           &v60[24]);
          if ( (int)v17 >= 0 )
          {
            LODWORD(v17) = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 366)
                                                                                              + 736LL)
                                                                                  + 8LL)
                                                                      + 688LL))(
                             *(_QWORD *)(*((_QWORD *)v18 + 366) + 744LL),
                             &v60[24]);
            *(_DWORD *)&v60[28] = *(unsigned __int16 *)(344LL * *(unsigned __int16 *)&v60[800] + *((_QWORD *)v18 + 351));
          }
        }
        else
        {
          LODWORD(v17) = -1073741811;
        }
        goto LABEL_82;
      }
      if ( *(_DWORD *)v60 != 12 )
      {
        switch ( *(_DWORD *)v60 )
        {
          case 0xD:
          case 0xE:
          case 0xF:
            goto LABEL_75;
          case 0x10:
            ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 366) + 760LL) + 8LL)
                                                                                           + 1248LL))(
                                  *(_QWORD *)(*((_QWORD *)v18 + 366) + 768LL),
                                  *(unsigned __int16 *)&v60[800],
                                  *(unsigned __int16 *)&v60[802],
                                  &v60[24]);
            goto LABEL_76;
          case 0x11:
            v35 = *((_QWORD *)v18 + 366);
            v36 = *(_QWORD *)(v35 + 760);
            v37 = *((_QWORD *)v13 + 8);
            if ( v37 )
            {
              v38 = *(_QWORD *)(v37 + 8LL * (unsigned int)(*(_DWORD *)v36 - 1));
            }
            else
            {
              v38 = 0LL;
            }
            ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _BYTE *))(*(_QWORD *)(v36 + 8) + 1256LL))(
                                  *(_QWORD *)(v35 + 768),
                                  *(unsigned __int16 *)&v60[800],
                                  *(unsigned __int16 *)&v60[802],
                                  v38,
                                  &v60[24]);
            goto LABEL_76;
        }
        if ( *(_DWORD *)v60 != 18 )
        {
          goto LABEL_75;
        }
        v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 366)
                                                                                                 + 736LL)
                                                                                     + 8LL)
                                                                         + 696LL))(
                *(_QWORD *)(*((_QWORD *)v18 + 366) + 744LL),
                *(unsigned __int16 *)(a1 + 800),
                *(unsigned __int16 *)(a1 + 802),
                &v60[24]);
        v17 = v34;
        if ( v34 < 0 )
        {
          goto LABEL_44;
        }
        if ( *((int *)v18 + 705) < 2400 )
        {
          goto LABEL_82;
        }
        v24 = *(unsigned __int16 *)(a1 + 802);
        v25 = *(unsigned __int16 *)(a1 + 800);
LABEL_47:
        *(_DWORD *)&v60[572] = v25;
        *(_DWORD *)&v60[568] = v24;
        NodePerfData = DXGADAPTER::GetNodePerfData(v18, (struct _D3DKMT_NODE_PERFDATA *)&v60[568]);
        goto LABEL_48;
      }
      v39 = *((_QWORD *)v18 + 366);
      v28 = *(_QWORD *)(v39 + 768);
      v31 = *(unsigned __int16 *)&v60[802];
      v29 = *(_QWORD *)(*(_QWORD *)(v39 + 760) + 8LL);
      v30 = *(unsigned __int16 *)&v60[800];
    }
    else
    {
      switch ( *(_DWORD *)v60 )
      {
        case 0xA:
          if ( *((int *)v18 + 705) < 2400 )
          {
            LODWORD(v17) = -1073741822;
            goto LABEL_82;
          }
          *(_DWORD *)&v60[24] = *(_DWORD *)&v60[800];
          AdapterPerfData = DXGADAPTER::GetAdapterPerfData(v18, (struct _D3DKMT_ADAPTER_PERFDATA *)&v60[24]);
          v17 = AdapterPerfData;
          if ( AdapterPerfData < 0 )
          {
            goto LABEL_44;
          }
          *(_DWORD *)&v60[88] = *(_DWORD *)&v60[800];
          AdapterPerfDataCaps = DXGADAPTER::GetAdapterPerfDataCaps(v18, (struct _D3DKMT_ADAPTER_PERFDATACAPS *)&v60[88]);
          v17 = AdapterPerfDataCaps;
          if ( AdapterPerfDataCaps < 0 )
          {
            goto LABEL_44;
          }
          *(_DWORD *)&v60[128] = *(_DWORD *)&v60[800];
          NodePerfData = DXGADAPTER::GetGpuVersion(v18, (struct _D3DKMT_GPUVERSION *)&v60[128]);
LABEL_48:
          v17 = NodePerfData;
          if ( NodePerfData >= 0 )
          {
            goto LABEL_82;
          }
          goto LABEL_44;
        case 0:
          LODWORD(v17) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 366) + 760LL)
                                                                                        + 8LL)
                                                                            + 288LL))(
                           *(_QWORD *)(*((_QWORD *)v18 + 366) + 768LL),
                           0LL,
                           &v60[24]);
          if ( (int)v17 < 0 )
          {
            goto LABEL_82;
          }
          ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 366)
                                                                                                 + 736LL)
                                                                                     + 8LL)
                                                                         + 688LL))(
                                *(_QWORD *)(*((_QWORD *)v18 + 366) + 744LL),
                                &v60[24]);
          goto LABEL_76;
        case 2:
          goto LABEL_75;
      }
      if ( *(_DWORD *)v60 != 3 )
      {
        if ( *(_DWORD *)v60 == 4 )
        {
          goto LABEL_75;
        }
        if ( *(_DWORD *)v60 != 5 )
        {
          if ( *(_DWORD *)v60 == 7 )
          {
            ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 366) + 736LL)
                                                                                               + 8LL)
                                                                                   + 704LL))(
                                  *(_QWORD *)(*((_QWORD *)v18 + 366) + 744LL),
                                  *(unsigned int *)&v60[800],
                                  &v60[24]);
LABEL_76:
            LODWORD(v17) = ProcessStatistics;
            goto LABEL_82;
          }
LABEL_75:
          ProcessStatistics = QueryProcessStatistics(
                                (struct _D3DKMT_QUERYSTATISTICS *)v60,
                                v18,
                                (struct _KTHREAD **)v13);
          goto LABEL_76;
        }
        v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 366)
                                                                                                  + 736LL)
                                                                                      + 8LL)
                                                                          + 696LL))(
                *(_QWORD *)(*((_QWORD *)v18 + 366) + 744LL),
                0xFFFFLL,
                *(unsigned int *)(a1 + 800),
                &v60[24]);
        v17 = v23;
        if ( v23 < 0 )
        {
LABEL_44:
          WdLogSingleEntry1(3LL, v17);
          goto LABEL_82;
        }
        if ( *((int *)v18 + 705) < 2400 )
        {
          goto LABEL_82;
        }
        v24 = *(_DWORD *)&v60[800] % (unsigned int)**((unsigned __int16 **)v18 + 351);
        v25 = *(_DWORD *)&v60[800] / (unsigned int)**((unsigned __int16 **)v18 + 351);
        goto LABEL_47;
      }
      v27 = *((_QWORD *)v18 + 366);
      v28 = *(_QWORD *)(v27 + 768);
      v29 = *(_QWORD *)(*(_QWORD *)(v27 + 760) + 8LL);
      v30 = 0LL;
      v31 = *(unsigned int *)&v60[800];
    }
    ProcessStatistics = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(v29 + 312))(
                          v28,
                          v30,
                          v31,
                          &v60[24]);
    goto LABEL_76;
  }
  WdLogSingleEntry2(3LL, *(unsigned int *)&v60[4], *(int *)&v60[8]);
  LODWORD(v17) = -1073741811;
LABEL_90:
  if ( (int)v17 >= 0 )
  {
    if ( v3 )
    {
      v40 = (_OWORD *)(a1 + 24);
      if ( a1 + 800 > MmUserProbeAddress || a1 + 800 <= (unsigned __int64)v40 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      v41 = &v60[24];
      v42 = 6LL;
      do
      {
        *v40 = *v41;
        v40[1] = v41[1];
        v40[2] = v41[2];
        v40[3] = v41[3];
        v40[4] = v41[4];
        v40[5] = v41[5];
        v40[6] = v41[6];
        v40 += 8;
        *(v40 - 1) = v41[7];
        v41 += 8;
        --v42;
      }
      while ( v42 );
      *(_QWORD *)v40 = *(_QWORD *)v41;
    }
    else
    {
      v43 = (_OWORD *)(a1 + 24);
      v44 = &v60[24];
      v45 = 6LL;
      do
      {
        *v43 = *v44;
        v43[1] = v44[1];
        v43[2] = v44[2];
        v43[3] = v44[3];
        v43[4] = v44[4];
        v43[5] = v44[5];
        v43[6] = v44[6];
        v43 += 8;
        *(v43 - 1) = v44[7];
        v44 += 8;
        --v45;
      }
      while ( v45 );
      *(_QWORD *)v43 = *(_QWORD *)v44;
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
  if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v52);
  }
  return (unsigned int)v17;
}
