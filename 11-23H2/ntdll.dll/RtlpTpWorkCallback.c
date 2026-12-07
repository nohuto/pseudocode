/*
 * XREFs of RtlpTpWorkCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrUnloadDll
 *     NtSetInformationThread
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpTpImpersonate
 *     RtlpTpWorkCallbackXfgThunk
 *     RtlpTpWorkUnposted
 *     RtlReleaseActivationContext
 *     RtlSetThreadSubProcessTag
 *     RtlTpETWCallbackDequeue
 *     TpCallbackMayRunLong
 *     TpDereferenceGlobalPool
 *     TppCompleteThreadData
 *     TpPoolReferenceExistingGlobalPool
 *     TppStartThreadData
 */

void __fastcall RtlpTpWorkCallback(_TP_CALLBACK_INSTANCE *Instance, __int64 a2)
{
  void *v4; // r14
  _BYTE *v5; // rdi
  _BYTE *v6; // rcx
  __int64 v7; // rcx
  _ACTIVATION_CONTEXT *v8; // rsi
  void *v9; // r12
  void *v10; // r15
  _BYTE *v11; // rcx
  PVOID v12; // rax
  __int64 v13; // [rsp+30h] [rbp-A8h] BYREF
  PVOID v14; // [rsp+38h] [rbp-A0h]
  _QWORD ThreadInformation[4]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v16; // [rsp+60h] [rbp-78h] BYREF
  int v17; // [rsp+68h] [rbp-70h]
  __int128 v18; // [rsp+70h] [rbp-68h]
  __int128 v19; // [rsp+80h] [rbp-58h]
  __int128 v20; // [rsp+90h] [rbp-48h]
  __int64 v21; // [rsp+A0h] [rbp-38h]
  __int64 v22; // [rsp+E8h] [rbp+10h]
  __int64 v23; // [rsp+F0h] [rbp+18h]

  v16 = 72LL;
  v17 = 1;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v4 = 0LL;
  v14 = 0LL;
  v5 = (_BYTE *)(&SharedUserData + 902);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v6 )
  {
    RtlTpETWCallbackDequeue((__int64)v6, a2, *(_QWORD *)(a2 + 56), *(_QWORD *)(a2 + 64), *(_QWORD *)(a2 + 96));
  }
  if ( (*(_DWORD *)(a2 + 48) & 0xD0) == 0x10 )
  {
    v12 = *(PVOID *)(a2 + 32);
    if ( !v12 )
    {
      v12 = TpPoolReferenceExistingGlobalPool();
      v4 = v12;
      v14 = v12;
    }
    *((_QWORD *)Instance + 16) = v12;
    TpCallbackMayRunLong(Instance);
  }
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 )
  {
    RtlpTpImpersonate(v7);
  }
  v23 = *(_QWORD *)(a2 + 56);
  v22 = *(_QWORD *)(a2 + 64);
  v8 = *(_ACTIVATION_CONTEXT **)(a2 + 72);
  v9 = *(void **)(a2 + 80);
  ThreadInformation[1] = v9;
  v10 = *(void **)(a2 + 96);
  ThreadInformation[2] = v10;
  if ( v10 )
  {
    RtlSetThreadSubProcessTag(v10);
  }
  NtCurrentTeb()->ActivityId = *(_GUID *)(a2 + 104);
  if ( v8 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    *(_QWORD *)(a2 + 72) = -1LL;
  }
  if ( v9 )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 88), 0xFFFFFFFF) == 1 )
  {
    RtlpTpWorkUnposted(a2, *(_QWORD *)(a2 + 32));
  }
  if ( v8 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlActivateActivationContextUnsafeFast((__int64)&v16, (__int64)v8);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v11 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v11 )
  {
    RtlpTpETWCallbackStart(0LL, a2, v23, v22, (__int64)v10);
  }
  TppStartThreadData(&v13, v23, v22, (__int64)NtCurrentTeb()->SubProcessTag);
  RtlpTpWorkCallbackXfgThunk(v22, v23);
  if ( v8 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlDeactivateActivationContextUnsafeFast((__int64)&v16);
    RtlReleaseActivationContext(v8);
  }
  if ( v9 )
  {
    LdrUnloadDll(v9);
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    ThreadInformation[0] = 0LL;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, ThreadInformation, 8u);
  }
  if ( v4 )
  {
    TpDereferenceGlobalPool(v4);
  }
  if ( v10 )
  {
    RtlSetThreadSubProcessTag(0LL);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  if ( *v5 )
  {
    RtlpTpETWCallbackStop(0LL, a2, v23, v22, (__int64)v10);
  }
  TppCompleteThreadData(v13);
}
