/*
 * XREFs of xxxUserPowerCalloutWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     _guard_dispatch_icall_nop
 *     EtwTraceCompletePowerRequest
 *     IsxxxSetInformationThreadSupported
 */

__int64 __fastcall xxxUserPowerCalloutWorker(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct tagPOWERREQUEST *v6; // rbx
  __int64 v7; // r8
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _WIN32_POWEREVENT_PARAMETERS *v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  _DWORD InputBuffer[4]; // [rsp+38h] [rbp-39h] BYREF
  __int64 CurrentProcess; // [rsp+48h] [rbp-29h]
  struct _KTHREAD *v19; // [rsp+50h] [rbp-21h]
  __int64 v20; // [rsp+58h] [rbp-19h]
  __int128 v21; // [rsp+60h] [rbp-11h] BYREF
  __int64 v22; // [rsp+70h] [rbp-1h]
  __int128 v23; // [rsp+78h] [rbp+7h] BYREF
  __int64 v24; // [rsp+88h] [rbp+17h]
  _OWORD v25[2]; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v26; // [rsp+B0h] [rbp+3Fh]

  v1 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v2 = 1LL;
  if ( grpdeskRitInput )
  {
    if ( (int)IsxxxSetInformationThreadSupported() < 0
      || qword_1C028DA18 && (int)qword_1C028DA18(-2LL, 7LL, &v23, 24LL) < 0 )
    {
      v2 = 0LL;
    }
    else
    {
      v1 = 1;
    }
  }
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(SGDGetUserSessionState(a1) + 720) = CurrentThread;
  while ( 1 )
  {
    v6 = UnqueuePowerRequest(v4);
    if ( !v6 )
    {
      break;
    }
    v8 = 0;
    if ( v2 )
    {
      v21 = 0LL;
      v22 = 0LL;
      if ( *((_BYTE *)v6 + 44) && !*((_QWORD *)v6 + 8) )
      {
        v9 = SGDGetUserSessionState(v5);
        InputBuffer[1] = 0;
        InputBuffer[3] = 0;
        InputBuffer[2] = 0;
        v20 = *(unsigned int *)(v9 + 3224);
        InputBuffer[0] = 88;
        v19 = KeGetCurrentThread();
        CurrentProcess = PsGetCurrentProcess(v11, v10, v12);
        LOBYTE(v8) = ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x28u, 0LL, 0) >= 0;
      }
      if ( qword_1C028D450 )
      {
        qword_1C028D450(v6, &v21, CancelPowerRequest);
      }
      *(_QWORD *)(SGDGetUserSessionState(v5) + 672) = v6;
      v13 = (struct _WIN32_POWEREVENT_PARAMETERS *)*((_QWORD *)v6 + 8);
      if ( v13 )
      {
        v14 = xxxUserPowerEventCalloutWorker(v13);
      }
      else
      {
        v14 = xxxUserPowerStateCalloutWorker();
      }
      *((_DWORD *)v6 + 10) = v14;
      *(_QWORD *)(SGDGetUserSessionState(v15) + 672) = 0LL;
      if ( qword_1C028D460 )
      {
        qword_1C028D460(&v21);
      }
    }
    if ( *((_BYTE *)v6 + 44) )
    {
      if ( v8 )
      {
        memset(v25, 0, sizeof(v25));
        v26 = 0LL;
        DWORD2(v25[0]) = 1;
        LODWORD(v25[0]) = 88;
        ZwPowerInformation(PowerInformationInternal, v25, 0x28u, 0LL, 0);
      }
      KeSetEvent((PRKEVENT)((char *)v6 + 16), 1, 0);
    }
    else
    {
      EtwTraceCompletePowerRequest((__int64)v6, *((_DWORD *)v6 + 10), v7);
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v6);
    }
  }
  if ( v1 && (int)IsxxxSetInformationThreadSupported() >= 0 && qword_1C028DA18 )
  {
    qword_1C028DA18(-2LL, 9LL, &v23, 24LL);
  }
  return 1LL;
}
