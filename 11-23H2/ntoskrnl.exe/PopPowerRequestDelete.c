/*
 * XREFs of PopPowerRequestDelete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     memset
 *     ObfDereferenceObjectWithTag
 *     PoDestroyReasonContext
 *     PopAcquirePowerRequestPushLock
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopUmpoSendPowerMessage
 *     PsReleaseProcessWakeCounter
 *     RtlDeleteElementGenericTableAvl
 *     TtmIsEnabled
 *     TtmNotifySessionPowerRequestDeleted
 */

void __fastcall PopPowerRequestDelete(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  void *v5; // rcx
  __int64 v6; // rax
  ULONG v7; // eax
  REGHANDLE v8; // rdi
  _DWORD *v9; // rax
  __int64 v10; // [rsp+30h] [rbp-29h] BYREF
  _DWORD Src[20]; // [rsp+40h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR Buffer; // [rsp+90h] [rbp+37h] BYREF

  v2 = 0LL;
  PopAcquirePowerRequestPushLock(1);
  v3 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v4 = *(_QWORD **)(a1 + 8), *v4 != a1) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  v5 = *(void **)(a1 + 136);
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'rPoP');
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 144);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 144) = 0LL;
    v2 = v6;
  }
  v7 = *(_DWORD *)(a1 + 36);
  --PopPowerRequestObjectCount;
  Buffer = 0LL;
  Buffer.Size = v7;
  RtlDeleteElementGenericTableAvl(&PopPowerRequestTable, &Buffer);
  PopReleaseRwLock(&PopPowerRequestLock);
  if ( v2 )
  {
    PsReleaseProcessWakeCounter(v2, a1);
  }
  PoDestroyReasonContext(*(_QWORD **)(a1 + 96));
  if ( *(_QWORD *)(a1 + 160) )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestStatsLock);
    v9 = *(_DWORD **)(a1 + 160);
    *(_QWORD *)(a1 + 160) = 0LL;
    --*v9;
    PopReleaseRwLock(&PopPowerRequestStatsLock);
  }
  v10 = a1;
  if ( PopDiagHandleRegistered )
  {
    v8 = PopDiagHandle;
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_CLOSE_POWER_REQUEST) )
    {
      Buffer.Ptr = (ULONGLONG)&v10;
      *(_QWORD *)&Buffer.Size = 8LL;
      EtwWrite(v8, &POP_ETW_EVENT_CLOSE_POWER_REQUEST, 0LL, 1u, &Buffer);
    }
  }
  if ( *(_DWORD *)(a1 + 104) )
  {
    if ( TtmIsEnabled() )
    {
      TtmNotifySessionPowerRequestDeleted(*(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 36));
    }
    if ( PopPowerRequestNotificationsEnabled )
    {
      memset(Src, 0, 0x48uLL);
      Src[2] = *(_DWORD *)(a1 + 36);
      Src[0] = 17;
      PopUmpoSendPowerMessage(Src, 0x48uLL, 0);
    }
  }
  if ( !*(_BYTE *)(a1 + 152) )
  {
    memset(Src, 0, 0x48uLL);
    Src[2] = *(_DWORD *)(a1 + 36);
    Src[0] = 9;
    PopUmpoSendPowerMessage(Src, 0x48uLL, 0);
  }
}
