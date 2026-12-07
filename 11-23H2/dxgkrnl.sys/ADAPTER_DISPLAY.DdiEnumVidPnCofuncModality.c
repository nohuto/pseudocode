/*
 * XREFs of ?DdiEnumVidPnCofuncModality@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ENUMVIDPNCOFUNCMODALITY@@@Z
 * Callers:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?RemoveAllPathsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@I@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiEnumVidPnCofuncModality(
        ADAPTER_DISPLAY *this,
        struct _DXGKARG_ENUMVIDPNCOFUNCMODALITY *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rax
  char *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r12d
  KIRQL CurrentIrql; // al
  __int64 v15; // r13
  struct DXGTHREAD *v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // rcx
  _QWORD *v19; // rax
  struct _DXGKARG_ENUMVIDPNCOFUNCMODALITY *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v24; // r9d
  KIRQL v25; // al
  struct DXGTHREAD *DxgThread; // [rsp+50h] [rbp-49h] BYREF
  int v27; // [rsp+58h] [rbp-41h] BYREF
  __int64 v28; // [rsp+60h] [rbp-39h]
  char v29; // [rsp+68h] [rbp-31h]
  struct _DXGKARG_ENUMVIDPNCOFUNCMODALITY *v30; // [rsp+70h] [rbp-29h]
  _BYTE v31[8]; // [rsp+78h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-19h] BYREF

  v30 = a2;
  _InterlockedAdd((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 23, 1u);
  v27 = -1;
  v6 = 0;
  v28 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v29 = 1;
    v27 = 5026;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 5026);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v27, 5026);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( Current )
  {
    v10 = (char *)Current + 152;
    if ( Current != (struct DXGPROCESS *)-152LL && *((struct _KTHREAD **)Current + 20) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v10, 0) )
    {
      if ( bTracingEnabled )
      {
        v24 = *((_DWORD *)v10 + 6);
        if ( v24 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, &EventBlockThread, v12, v24);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v10, 0);
    }
    v13 = 2;
    *((_QWORD *)v10 + 1) = KeGetCurrentThread();
  }
  else
  {
    v10 = 0LL;
    v13 = 0;
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL), 1u);
  CurrentIrql = KeGetCurrentIrql();
  v15 = CurrentIrql;
  v16 = 0LL;
  if ( CurrentIrql < 2u )
  {
    DxgThread = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0 )
    {
      v16 = DxgThread;
      if ( DxgThread || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v16 = DxgThread) != 0LL) )
      {
        v6 = *((_DWORD *)v16 + 12);
      }
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v31,
    *((struct DXGADAPTER **)this + 2));
  v17 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_ENUMVIDPNCOFUNCMODALITY *))(*((_QWORD *)this + 2) + 624LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
          a2);
  if ( v31[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v15 != KeGetCurrentIrql() )
  {
    v25 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v15, v25);
  }
  if ( v16 )
  {
    v18 = *((int *)v16 + 12);
    if ( (_DWORD)v18 != v6 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v16 + 12), v6, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v18);
  v19[3] = v17;
  v20 = v30;
  v19[4] = *(_QWORD *)(*((_QWORD *)this + 2) + 280LL);
  v19[5] = v20->hConstrainingVidPn;
  if ( (_DWORD)v17 != -1073741801 && (_DWORD)v17 )
  {
    WdLogSingleEntry1(2LL, v17);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v17,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v13 == 2 )
  {
    *((_QWORD *)v10 + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v10, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
  }
  return (unsigned int)v17;
}
