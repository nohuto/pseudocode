/*
 * XREFs of ?GetAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     _pGetAdditionalModeEntry
 *     _pLoadAdditinalMode
 *     DpiGetDxgAdapter
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITOR_INTERFACE_V2_IMPL::GetAdditionalTiming(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        struct _DXGK_TARGETMODE_DETAIL_TIMING **a4)
{
  __int64 v7; // r14
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 DxgAdapter; // rbx
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // r8
  DXGFASTMUTEX *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rsi
  DXGFASTMUTEX *v19; // rbx
  __int64 v21; // rbx
  unsigned int *v22; // r14
  bool v23; // cf
  __int64 v24; // rcx
  char v25; // di
  __int64 v26; // rax
  _QWORD *v27; // r13
  int v28; // eax
  __int64 v29; // rbp
  _DWORD *AdditionalModeEntry; // rsi
  int AdditinalMode; // eax
  int v32; // edi
  __int64 v33; // r8
  int v35; // r9d
  __int64 v36; // rax
  __int64 v37; // rax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  unsigned int v42; // eax
  int v43; // [rsp+50h] [rbp-58h] BYREF
  __int64 v44; // [rsp+58h] [rbp-50h]
  char v45; // [rsp+60h] [rbp-48h]
  DXGFASTMUTEX *v46; // [rsp+B0h] [rbp+8h] BYREF
  char v47; // [rsp+B8h] [rbp+10h]

  v7 = a2;
  v43 = -1;
  v44 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v45 = 1;
    v43 = 7059;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7059);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v43, 7059);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v9[3] = a1;
  v9[4] = v7;
  v9[5] = a3;
  v9[6] = a4;
  if ( !a3 || !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
LABEL_113:
    v32 = -1073741811;
    goto LABEL_57;
  }
  DxgAdapter = DpiGetDxgAdapter(a1);
  if ( !DxgAdapter )
  {
    WdLogSingleEntry1(2LL, a1);
    v32 = -1071775742;
    goto LABEL_57;
  }
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(DxgAdapter + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(DxgAdapter + 168))
    || (v11 = *(_QWORD *)(DxgAdapter + 2920)) == 0 )
  {
    WdLogSingleEntry1(2LL, a1);
    goto LABEL_113;
  }
  v12 = *(_QWORD *)(v11 + 112);
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, DxgAdapter);
    goto LABEL_113;
  }
  if ( (_DWORD)v7 == -1 )
  {
    WdLogSingleEntry0(1LL);
  }
  v46 = (DXGFASTMUTEX *)(v12 + 80);
  if ( v12 == -80 )
  {
    WdLogSingleEntry0(1LL);
  }
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v12 + 104) == KeGetCurrentThread() )
  {
    if ( *(int *)(v12 + 112) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v12 + 112);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 88), 0) )
    {
      if ( bTracingEnabled )
      {
        v35 = *(_DWORD *)(v12 + 116);
        if ( v35 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v13, &EventBlockThread, v14, v35);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)v46 + 2);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 88), 0);
    }
    if ( *(_QWORD *)(v12 + 104) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL, 0LL);
    }
    v15 = v46;
    if ( *((_DWORD *)v46 + 8) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v12 + 104) = KeGetCurrentThread();
    *((_DWORD *)v15 + 8) = 1;
  }
  v16 = *(_QWORD *)(v12 + 40);
  v17 = v12 + 40;
  if ( v16 == v12 + 40 )
  {
    goto LABEL_78;
  }
  v18 = v16 - 152;
  if ( !v16 )
  {
    v18 = 0LL;
  }
  if ( !v18 )
  {
LABEL_78:
    v37 = WdLogNewEntry5_WdTrace(v17);
    *(_QWORD *)(v37 + 24) = v7;
    *(_QWORD *)(v37 + 32) = v12;
    MUTEX_LOCK::~MUTEX_LOCK(&v46);
    WdLogSingleEntry2(7LL, v7, v12);
    v32 = -1073741275;
    goto LABEL_57;
  }
  while ( *(_DWORD *)(v18 + 180) != (_DWORD)v7 )
  {
    v36 = *(_QWORD *)(v18 + 152);
    if ( v36 != v17 )
    {
      v18 = v36 - 152;
      if ( !v36 )
      {
        v18 = 0LL;
      }
      if ( v18 )
      {
        continue;
      }
    }
    goto LABEL_78;
  }
  v19 = v46;
  if ( *(struct _KTHREAD **)(v12 + 104) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v46, 0LL, 0LL);
  }
  if ( *((int *)v19 + 8) <= 0 )
  {
    WdLogSingleEntry1(1LL, 535LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)v19 + 8))-- == 1 )
  {
    *(_QWORD *)(v12 + 104) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v19 + 1, 0);
  }
  KeLeaveCriticalRegion();
  v21 = *(_QWORD *)(v18 + 232);
  if ( v21 )
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite((PERESOURCE)v21, 1u);
  }
  *a3 = 0;
  v22 = (unsigned int *)(v21 + 208);
  *a4 = 0LL;
  v23 = *(_DWORD *)(v21 + 208) != -1;
  if ( *(_DWORD *)(v21 + 208) != -1 )
  {
    goto LABEL_89;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + 232) + 40LL))(*(_QWORD *)(v21 + 232)) == -2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v24 = *(_QWORD *)(v21 + 232);
  v25 = 0;
  v47 = 0;
  v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24);
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26) >= 9216 )
  {
    if ( (v38 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + 232) + 40LL))(*(_QWORD *)(v21 + 232)), v38 >= 4)
      && v38 < 14
      || v38 && (v39 = v38 - 1) != 0 && (v40 = v39 - 1) != 0 && (v41 = v40 - 1) != 0 && v41 != 11 )
    {
      v25 = 1;
      v47 = 1;
    }
  }
  v27 = (_QWORD *)(v21 + 216);
  v28 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + 232) + 40LL))(*(_QWORD *)(v21 + 232));
  v29 = v28;
  if ( v28 == -2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( v21 == -208 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( v21 == -216 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (_DWORD)v29 == 15 )
  {
    *v22 = 0;
    *v27 = 0LL;
LABEL_88:
    v23 = *v22 != -1;
LABEL_89:
    if ( !v23 )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( !*(_QWORD *)(v21 + 216) )
    {
      WdLogSingleEntry0(1LL);
    }
    v42 = *v22;
    v32 = 0;
    ++*(_DWORD *)(v21 + 224);
    *a3 = v42;
    *a4 = *(struct _DXGK_TARGETMODE_DETAIL_TIMING **)(v21 + 216);
    goto LABEL_56;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&PushLock, 0);
  if ( (_DWORD)v29 == -2 )
  {
    WdLogSingleEntry0(1LL);
  }
  AdditionalModeEntry = qword_1C01421E0;
  if ( qword_1C01421E0 )
  {
    while ( (_DWORD)v29 != AdditionalModeEntry[2] || v25 != *((_BYTE *)AdditionalModeEntry + 12) )
    {
      AdditionalModeEntry = *(_DWORD **)AdditionalModeEntry;
      if ( !AdditionalModeEntry )
      {
        goto LABEL_48;
      }
    }
    goto LABEL_102;
  }
LABEL_48:
  ExReleasePushLockEx((__int64)&PushLock, 0LL);
  ExAcquirePushLockExclusiveEx(&PushLock, 0);
  if ( (_DWORD)v29 == -2 )
  {
    WdLogSingleEntry0(1LL);
  }
  AdditionalModeEntry = qword_1C01421E0;
  if ( qword_1C01421E0 )
  {
    while ( (_DWORD)v29 != AdditionalModeEntry[2] || v25 != *((_BYTE *)AdditionalModeEntry + 12) )
    {
      AdditionalModeEntry = *(_DWORD **)AdditionalModeEntry;
      if ( !AdditionalModeEntry )
      {
        goto LABEL_51;
      }
    }
LABEL_102:
    ExReleasePushLockEx((__int64)&PushLock, 0LL);
    KeLeaveCriticalRegion();
LABEL_103:
    if ( !AdditionalModeEntry )
    {
      WdLogSingleEntry0(1LL);
    }
    *v22 = AdditionalModeEntry[4];
    *v27 = AdditionalModeEntry + 5;
    goto LABEL_88;
  }
LABEL_51:
  AdditionalModeEntry = 0LL;
  AdditinalMode = pLoadAdditinalMode(v29);
  v32 = AdditinalMode;
  if ( AdditinalMode == -1073741772 || AdditinalMode == -1073741275 )
  {
    WdLogSingleEntry1(7LL, v29);
LABEL_53:
    ExReleasePushLockEx((__int64)&PushLock, 0LL);
    KeLeaveCriticalRegion();
    if ( v32 < 0 )
    {
      if ( AdditionalModeEntry )
      {
        WdLogSingleEntry0(1LL);
      }
      goto LABEL_56;
    }
    goto LABEL_103;
  }
  if ( AdditinalMode >= 0 )
  {
    AdditionalModeEntry = pGetAdditionalModeEntry(v29, v47);
    if ( !AdditionalModeEntry )
    {
      WdLogSingleEntry1(7LL, v29);
      v32 = -1073741275;
      goto LABEL_111;
    }
    goto LABEL_53;
  }
  WdLogSingleEntry2(3LL, v29, AdditinalMode);
LABEL_111:
  ExReleasePushLockEx((__int64)&PushLock, 0LL);
  KeLeaveCriticalRegion();
LABEL_56:
  ExReleaseResourceLite((PERESOURCE)v21);
  KeLeaveCriticalRegion();
LABEL_57:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
  if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v33, v43);
  }
  return (unsigned int)v32;
}
