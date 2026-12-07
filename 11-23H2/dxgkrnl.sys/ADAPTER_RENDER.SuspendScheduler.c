/*
 * XREFs of ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?SuspendVidMmWorkerThread@ADAPTER_RENDER@@AEAAXW4_VIDMM_WORKER_THREAD_SUSPEND_REASON@@E@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ADAPTER_RENDER::SuspendScheduler(ADAPTER_RENDER *this, char a2, char a3)
{
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, __int64, __int64); // rax
  __int64 v12; // rcx
  __int64 v13; // r9

  if ( *((_DWORD *)this + 189) && DXGADAPTER::IsDxgmms2(*((DXGADAPTER **)this + 2)) )
  {
    WdLogSingleEntry5(0LL, 275LL, 39LL, v12, v13, 0LL);
  }
  v6 = 0;
  if ( !*((_QWORD *)this + 96)
    || (ADAPTER_RENDER::SuspendVidMmWorkerThread((__int64)this, (a3 != 0) + 1, a2), (v8 = *((_QWORD *)this + 93)) == 0)
    || (LOBYTE(v7) = a3 != 0,
        v9 = *(_QWORD *)(*((_QWORD *)this + 92) + 8LL),
        v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(v9 + 760),
        LOBYTE(v9) = a2,
        v6 = v10(v8, v9, v7),
        v6 >= 0) )
  {
    *((_DWORD *)this + 189) = 0xFFFF;
  }
  return (unsigned int)v6;
}
