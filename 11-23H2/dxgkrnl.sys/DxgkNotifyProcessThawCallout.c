/*
 * XREFs of ?DxgkNotifyProcessThawCallout@@YAXPEAU_EPROCESS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?NotifyProcessThaw@DXGPROCESS@@QEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VmBusSendNotifyProcessThaw@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     __security_check_cookie
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkNotifyProcessThawCallout(PRKPROCESS PROCESS, __int64 a2, __int64 a3)
{
  __int64 ProcessDxgProcess; // rax
  int *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  struct DXGGLOBAL *Global; // rax
  int v11; // [rsp+20h] [rbp-19h] BYREF
  __int64 v12; // [rsp+28h] [rbp-11h]
  char v13; // [rsp+30h] [rbp-9h]
  _BYTE v14[16]; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp+Fh] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp+1Fh] BYREF

  v11 = -1;
  v12 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v13 = 1;
    v11 = 2096;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)PROCESS, &EventProfilerEnter, a3, 2096);
    }
  }
  else
  {
    v13 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v11, 2096);
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v14);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  ProcessDxgProcess = PsGetProcessDxgProcess((__int64)PROCESS);
  v5 = (int *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x800) == 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGFASTMUTEX *const)(ProcessDxgProcess + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v14);
    KeStackAttachProcess(PROCESS, &ApcState);
    if ( v5[126] )
    {
      Global = DXGGLOBAL::GetGlobal();
      DXG_GUEST_GLOBAL_VMBUS::VmBusSendNotifyProcessThaw(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 214), v5[126]);
    }
    DXGPROCESS::NotifyProcessThaw((DXGPROCESS *)v5, v6, v7);
    KeUnstackDetachProcess(&ApcState);
    if ( v15[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v15);
    }
  }
  if ( v14[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v14);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v11);
  if ( v13 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v11);
    }
  }
}
