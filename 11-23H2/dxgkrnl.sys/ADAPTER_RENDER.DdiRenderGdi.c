/*
 * XREFs of ?DdiRenderGdi@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDERGDI@@@Z
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?EvaluateException@@YAJPEAU_EXCEPTION_POINTERS@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiRenderGdi(ADAPTER_RENDER *this, void *a2, struct _DXGKARG_RENDERGDI *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rdi
  struct DXGPROCESS *v11; // rax
  struct DXGADAPTER **v12; // rdi
  struct DXGTHREAD *DxgThread; // rbx
  int v14; // r14d
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  KIRQL v22; // al
  KIRQL CurrentIrql; // [rsp+50h] [rbp-108h]
  int v24; // [rsp+58h] [rbp-100h]
  struct DXGTHREAD *v25; // [rsp+60h] [rbp-F8h] BYREF
  struct DXGTHREAD *v26; // [rsp+68h] [rbp-F0h]
  int v27; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+78h] [rbp-E0h]
  char v29; // [rsp+80h] [rbp-D8h]
  ADAPTER_RENDER *v30; // [rsp+88h] [rbp-D0h]
  void *v31; // [rsp+90h] [rbp-C8h]
  struct _DXGKARG_RENDERGDI *v32; // [rsp+A0h] [rbp-B8h]
  char *v33; // [rsp+B0h] [rbp-A8h]
  _BYTE v34[24]; // [rsp+C0h] [rbp-98h] BYREF
  _BYTE v35[56]; // [rsp+D8h] [rbp-80h] BYREF

  v30 = this;
  v31 = a2;
  v32 = a3;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v29 = 1;
    v27 = 5066;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5066);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v27, 5066);
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v11 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v11 )
    {
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v11 = v10;
    }
  }
  DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v34, v11);
  v12 = (struct DXGADAPTER **)((char *)this + 16);
  v33 = (char *)this + 16;
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  CurrentIrql = KeGetCurrentIrql();
  DxgThread = 0LL;
  v26 = 0LL;
  if ( CurrentIrql < 2u )
  {
    v25 = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v25) >= 0 )
    {
      DxgThread = v25;
      if ( !v25 )
      {
        DxgThread = DxgkThreadObjectCreateDxgThread(1);
        v25 = DxgThread;
      }
    }
    v26 = DxgThread;
  }
  if ( DxgThread )
  {
    v14 = *((_DWORD *)DxgThread + 12);
  }
  else
  {
    v14 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v35, *v12);
  v24 = (*((__int64 (__fastcall **)(void *, struct _DXGKARG_RENDERGDI *))*v12 + 115))(a2, a3);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v35);
  if ( CurrentIrql != KeGetCurrentIrql() )
  {
    v22 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, CurrentIrql, v22);
  }
  if ( DxgThread )
  {
    v15 = *((int *)DxgThread + 12);
    if ( (_DWORD)v15 != v14 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)DxgThread + 12), v14, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)*v12 + 1153);
  v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
  v16[3] = v24;
  v16[4] = a2;
  v16[5] = a3->pDmaBuffer;
  v16[6] = a3->DmaSize;
  v16[7] = a3->pAllocationList;
  if ( v24 )
  {
    if ( v24 > -1073741592 )
    {
      if ( v24 == -1071775743 || v24 == -1071775232 )
      {
        goto LABEL_19;
      }
    }
    else if ( v24 == -1073741592 || v24 == -1073741816 || v24 == -1073741811 || v24 == -1073741801 )
    {
      goto LABEL_19;
    }
    WdLogSingleEntry1(2LL, v24);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v24,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_19:
  DXGADAPTER::ReleaseDdiSync(*v12);
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v34);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v17, v27);
  }
  return (unsigned int)v24;
}
