/*
 * XREFs of ?CancelADGTerminationTimer@CAudioDGProcess@@QEAAXXZ
 * Callers:
 *     ??0CAPOWrapperClient@@QEAA@XZ
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     ?s_adPublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?Terminate@CAudioSrv@@UEAAXXZ
 *     ?TerminateADG@CAudioDGProcess@@QEAAJXZ
 *     AudioServerGetAudioStreamHandle
 *     s_adGetDeviceGraphWnfStateName
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAudioDGProcess::CancelADGTerminationTimer(_RTL_CRITICAL_SECTION *this)
{
  CAudioThreadPool *v2; // rdi
  HANDLE OwningThread; // rdx

  v2 = ThreadPool;
  EnterCriticalSection(this);
  OwningThread = this[3].OwningThread;
  if ( OwningThread )
  {
    (*(void (__fastcall **)(CAudioThreadPool *, HANDLE, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v2 + 24LL))(
      v2,
      OwningThread,
      0LL,
      0LL,
      0);
    (*(void (__fastcall **)(CAudioThreadPool *, HANDLE, __int64))(*(_QWORD *)v2 + 32LL))(v2, this[3].OwningThread, 1LL);
  }
  LeaveCriticalSection(this);
}
