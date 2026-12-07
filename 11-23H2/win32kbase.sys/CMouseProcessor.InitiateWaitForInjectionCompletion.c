/*
 * XREFs of ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 * Callers:
 *     InitiateWaitForInjectionCompletion
 * Callees:
 *     ?GetItemForWrite@CMouseQueue@CMouseProcessor@@QEAAPEAURawMouseEvent@2@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionInitiateMouseEventProcessing
 *     IsEditionComputeInjectorUIPISupported
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CMouseProcessor::InitiateWaitForInjectionCompletion(CMouseProcessor *this, void (*a2)(void))
{
  unsigned __int64 *v2; // rbx
  char v5; // si
  struct CMouseProcessor::RawMouseEvent *v6; // rax
  char v7; // dl
  char v8; // bp
  struct CMouseProcessor::RawMouseEvent *v9; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  int v11; // eax
  __int128 v13; // [rsp+40h] [rbp-48h]
  __int64 v14; // [rsp+50h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp-30h]

  v2 = (unsigned __int64 *)((char *)this + 2768);
  v5 = 0;
  RIMLockExclusive((PULONG_PTR)this + 346);
  if ( *((_WORD *)this + 1381) )
  {
    v6 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 72), 1);
    if ( v6 )
    {
      *((_QWORD *)v6 + 20) = a2;
      v5 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v7 = 0;
      }
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          6u,
          0x11u,
          (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
      }
    }
  }
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
  if ( !v5 )
  {
    v8 = 0;
    v14 = 0LL;
    v15 = 0;
    if ( (int)IsEditionComputeInjectorUIPISupported() >= 0 )
    {
      if ( qword_1C028EBD8 )
      {
        qword_1C028EBD8(&v14);
      }
      v8 = 1;
    }
    RIMLockExclusive(v2);
    v9 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 72), 0);
    if ( v9 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *(_QWORD *)((char *)v9 + 52) = 0LL;
      *((LARGE_INTEGER *)v9 + 11) = PerformanceCounter;
      v11 = 2;
      *((_DWORD *)v9 + 26) = 2;
      if ( v8 && v15 )
      {
        v11 = 1;
      }
      *((_DWORD *)v9 + 27) = v11;
      *((_DWORD *)v9 + 28) = 32896;
      if ( v8 )
      {
        *(_QWORD *)&v13 = v14;
        DWORD2(v13) = v15;
        BYTE12(v13) = 1;
        *(_OWORD *)((char *)v9 + 116) = v13;
      }
      *((_QWORD *)v9 + 20) = a2;
      v5 = 1;
      ApiSetEditionInitiateMouseEventProcessing(0, 1u);
    }
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
  return v5;
}
