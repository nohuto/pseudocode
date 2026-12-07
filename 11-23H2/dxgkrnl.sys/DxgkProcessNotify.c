/*
 * XREFs of ?DxgkProcessNotify@@YAXPEAU_EPROCESS@@PEAXPEAU_PS_CREATE_NOTIFY_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     __security_check_cookie
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DxgkProcessNotify(__int64 Process, HANDLE ProcessId, __int64 CreateInfo)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  struct DXGGLOBAL *Global; // rax
  DXGPROCESS *ProcessDxgProcess; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  DXGFASTMUTEX *v15; // [rsp+68h] [rbp-A0h] BYREF
  int v16; // [rsp+70h] [rbp-98h]
  _QWORD v17[2]; // [rsp+78h] [rbp-90h] BYREF
  char v18; // [rsp+88h] [rbp-80h]
  _BYTE v19[208]; // [rsp+98h] [rbp-70h] BYREF

  LODWORD(v17[0]) = -1;
  v17[1] = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v18 = 1;
    LODWORD(v17[0]) = 3;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(Process, &EventProfilerEnter, CreateInfo, 3);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)v17, 3);
  if ( !CreateInfo )
  {
    Global = DXGGLOBAL::GetGlobal();
    LOBYTE(v16) = 0;
    v15 = (struct DXGGLOBAL *)((char *)Global + 368);
    if ( Global == (struct DXGGLOBAL *)-368LL )
    {
      WdLogSingleEntry1(1LL, 592LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v10, v9, v11, 0LL, 2, -1, L"m_pMutex != NULL", 80, 0, 0, 0, 0);
        }
      }
    }
    if ( *((struct _KTHREAD **)v15 + 3) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 599LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v13, v12, v14, 0LL, 2, -1, L"!m_pMutex->IsOwner()", 87, 0, 0, 0, 0);
        }
      }
    }
    DXGFASTMUTEX::Acquire(v15);
    LOBYTE(v16) = 1;
    ProcessDxgProcess = (DXGPROCESS *)PsGetProcessDxgProcess(Process);
    if ( ProcessDxgProcess )
    {
      CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v19);
      *((_DWORD *)ProcessDxgProcess + 106) |= 0x800u;
      DXGPROCESS::AcquireReference(ProcessDxgProcess);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v15);
      DXGPROCESS::DestroyDxgProcess(ProcessDxgProcess);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v15);
      DXGPROCESS::ReleaseReference(ProcessDxgProcess);
      CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v19);
    }
    if ( (_BYTE)v16 )
    {
      LOBYTE(v16) = 0;
      DXGFASTMUTEX::Release(v15);
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v17);
  if ( v18 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v17[0]);
    }
  }
}
