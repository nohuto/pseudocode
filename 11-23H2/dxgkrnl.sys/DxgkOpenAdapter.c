/*
 * XREFs of ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 * Callers:
 *     DxgkOpenAdapterFromDeviceName
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DpiGetDxgAdapterSafe
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenAdapter(struct _D3DKMT_OPENADAPTER *a1, __int64 a2, __int64 a3)
{
  struct _D3DKMT_OPENADAPTER *v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  _DEVICE_OBJECT *v7; // rcx
  int DxgAdapterSafe; // eax
  DXGADAPTER *v9; // rbx
  struct DXGADAPTER *v10; // rbx
  struct DXGADAPTER *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r12
  __int64 v16; // rsi
  unsigned int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r8
  struct DXGADAPTER *v20; // rbx
  struct DXGADAPTER *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // r12d
  struct DXGADAPTER *v24; // rbx
  __int64 v25; // r14
  int v26; // esi
  __int64 v27; // rax
  _QWORD *v28; // rbx
  _QWORD *v29; // rax
  _QWORD *v30; // r15
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rcx
  int v34; // edi
  signed __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  int v39; // r9d
  int v40; // eax
  __int64 v41; // [rsp+50h] [rbp-19h] BYREF
  __int64 v42; // [rsp+58h] [rbp-11h]
  int v43; // [rsp+60h] [rbp-9h] BYREF
  __int64 v44; // [rsp+68h] [rbp-1h]
  char v45; // [rsp+70h] [rbp+7h]
  bool v47; // [rsp+E0h] [rbp+77h]
  struct DXGADAPTER *v48; // [rsp+E8h] [rbp+7Fh] BYREF

  v43 = -1;
  v3 = a1;
  v44 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v45 = 1;
    v43 = 2001;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2001);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v43, 2001);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v34 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_33;
  }
  v7 = *(_DEVICE_OBJECT **)v3;
  v48 = 0LL;
  v41 = 0LL;
  DxgAdapterSafe = DpiGetDxgAdapterSafe(v7, &v48, &v41);
  if ( DxgAdapterSafe < 0 )
  {
    v34 = DxgAdapterSafe;
    goto LABEL_33;
  }
  v9 = v48;
  if ( (*((_DWORD *)v48 + 698) & 4) != 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v48);
    DXGADAPTER::ReleaseReference(v9);
    v34 = -1073741790;
    goto LABEL_33;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v48 + 3);
  v10 = v48;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v10 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v10 + 38);
  v11 = v48;
  if ( *((_DWORD *)v48 + 50) != 1
    || *((_BYTE *)v48 + 2833)
    || (v12 = (_QWORD *)*((_QWORD *)v48 + 366)) == 0LL
    || *(_BYTE *)(v12[2] + 209LL) )
  {
LABEL_13:
    v17 = 0;
    if ( *((_DWORD *)v11 + 50) != 1 )
    {
      v24 = v48;
      v34 = -1073741130;
      WdLogSingleEntry2(3LL, (__int64)v48, -1073741130LL);
      goto LABEL_27;
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)Current + 31, 0) )
    {
      if ( bTracingEnabled )
      {
        v39 = *((_DWORD *)Current + 68);
        if ( v39 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, v39);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    }
    v20 = v48;
    v21 = v48;
    *((_QWORD *)Current + 32) = KeGetCurrentThread();
    v22 = HMGRTABLE::AllocHandle((unsigned int *)Current + 70, (__int64)v21, 1, 0, 0);
    *((_QWORD *)Current + 32) = 0LL;
    v23 = v22;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
    _InterlockedIncrement64((volatile signed __int64 *)v20 + 3);
    v24 = v48;
    if ( !v23 )
    {
      DXGADAPTER::ReleaseReferenceNoTracking(v48);
      v34 = -1073741801;
      v17 = 0;
      goto LABEL_27;
    }
    v25 = *((_QWORD *)v48 + 366);
    if ( !v25 )
    {
LABEL_26:
      v17 = v23;
      v34 = 0;
LABEL_27:
      v35 = _InterlockedExchangeAdd64((volatile signed __int64 *)v24 + 3, 0xFFFFFFFFFFFFFFFFuLL);
      v11 = v48;
      if ( v35 == 1 )
      {
        DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v48 + 2), v48);
      }
      if ( v34 >= 0 )
      {
        *((_DWORD *)v3 + 2) = v17;
        v34 = 0;
        *(_QWORD *)((char *)v3 + 12) = *(_QWORD *)((char *)v11 + 404);
      }
      goto LABEL_31;
    }
    v26 = 0;
    v47 = (*((_DWORD *)Current + 106) & 0x80) != 0;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v25 + 72), 0);
    *(_QWORD *)(v25 + 80) = KeGetCurrentThread();
    v27 = *((_QWORD *)Current + 6);
    v42 = *(unsigned int *)(*(_QWORD *)(v25 + 16) + 240LL);
    v28 = *(_QWORD **)(v27 + 8 * v42);
    if ( !v28 )
    {
      v29 = operator new[](0x98uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v28 = v29;
      if ( !v29 )
      {
        v26 = -1073741801;
LABEL_24:
        *(_QWORD *)(v25 + 80) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v25 + 72), 0);
        KeLeaveCriticalRegion();
        if ( v26 < 0 )
        {
          DXGPROCESS::CloseAdapter(Current, (struct ADAPTER_RENDER *)v25);
          DXGPROCESS::FreeHandleSafe(Current, v23);
          v24 = v48;
          DXGADAPTER::ReleaseReferenceNoTracking(v48);
          v34 = v26;
          v17 = 0;
          goto LABEL_27;
        }
        v24 = v48;
        goto LABEL_26;
      }
      v29[1] = 0LL;
      *((_DWORD *)v29 + 4) = 0;
      v29[3] = 0LL;
      v29[4] = 0LL;
      v29[5] = 0LL;
      v29[6] = 0LL;
      v29[7] = 0LL;
      v29[8] = 0LL;
      v29[9] = 0LL;
      v29[10] = 0LL;
      *((_DWORD *)v29 + 26) = 0;
      *((_WORD *)v29 + 54) = 0;
      v29[14] = 0LL;
      v29[15] = 0LL;
      *((_DWORD *)v29 + 32) = 0;
      v30 = v29 + 11;
      *((_DWORD *)v29 + 33) = 1;
      v31 = v29 + 17;
      v31[1] = v31;
      *v31 = v31;
      v28[8] = Current;
      v28[10] = v25;
      if ( *(struct _KTHREAD **)(v25 + 80) != KeGetCurrentThread() )
      {
        WdLogSingleEntry1(1LL, 4439LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_OpenAdapterLock.IsExclusiveOwner()",
          4439LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v32 = *(_QWORD **)(v25 + 304);
      if ( *v32 != v25 + 296 )
      {
        __fastfail(3u);
      }
      v28[12] = v32;
      *v30 = v25 + 296;
      *v32 = v30;
      v33 = v42;
      *(_QWORD *)(v25 + 304) = v30;
      ++*(_DWORD *)(v25 + 312);
      v3 = a1;
      *(_QWORD *)(*((_QWORD *)Current + 6) + 8 * v33) = v28;
    }
    ++*((_DWORD *)v28 + 14);
    if ( v47 )
    {
      v40 = DXGPROCESS_RENDER_ADAPTER_INFO::Initialize(
              (DXGPROCESS_RENDER_ADAPTER_INFO *)v28,
              Current,
              (struct ADAPTER_RENDER *)v25);
      v26 = v40;
      if ( v40 < 0 )
      {
        WdLogSingleEntry1(3LL, v40);
      }
    }
    goto LABEL_24;
  }
  v13 = *((_QWORD *)Current + 8);
  v14 = v12[92];
  v15 = v12[93];
  if ( v13 )
  {
    v16 = *(_QWORD *)(v13 + 8LL * (unsigned int)(*(_DWORD *)v14 - 1) + 16);
    if ( v16 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    v16 = 0LL;
  }
  WdLogSingleEntry1(1LL, 1003LL);
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1003LL, 0LL, 0LL, 0LL, 0LL);
LABEL_12:
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v14 + 8) + 840LL))(v15, v16) )
  {
    goto LABEL_13;
  }
  WdLogSingleEntry2(4LL, (__int64)v11, (__int64)Current);
  DXGADAPTER::ReleaseReference(v11);
  v34 = -1073741790;
LABEL_31:
  _InterlockedDecrement((volatile signed __int32 *)v11 + 38);
  ExReleasePushLockSharedEx((PULONG_PTR)v11 + 17, 0);
  KeLeaveCriticalRegion();
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v48 + 2), v48);
  }
LABEL_33:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
  if ( v45 )
  {
    LOBYTE(v36) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v43);
    }
  }
  return (unsigned int)v34;
}
