/*
 * XREFs of USBType1AsyncEndpointPollCallback
 * Callers:
 *     <none>
 * Callees:
 *     KsGateTurnInputOn
 *     WPP_RECORDER_AND_TRACE_SF_DDDddd
 */

__int64 __fastcall USBType1AsyncEndpointPollCallback(__int64 a1, __int64 a2, struct _KSPIN *a3)
{
  _QWORD *Context; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  KIRQL v8; // r13
  unsigned int v10; // r8d
  __int16 v11; // r9
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  unsigned int v14; // esi
  unsigned int v15; // ecx
  unsigned int v16; // edx
  char v17; // r10
  char v18; // r8
  struct _KSGATE *v19; // rax
  __int64 v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+30h] [rbp-68h]
  __int64 v23; // [rsp+38h] [rbp-60h]
  unsigned __int16 v24; // [rsp+A8h] [rbp+10h]

  Context = a3->Context;
  v6 = Context[19];
  v7 = *(_QWORD *)(v6 + 872);
  v8 = KeAcquireSpinLockRaiseToDpc(Context + 14);
  if ( *(_DWORD *)(v6 + 916) )
  {
    *(_DWORD *)(v6 + 916) = *(_DWORD *)(v6 + 908) + 16;
  }
  *(_BYTE *)(v6 + 925) = 0;
  KeSetEvent((PRKEVENT)(v6 + 928), 0, 0);
  if ( *(int *)(a2 + 48) >= 0 && *(int *)(v7 + 4) >= 0 && *(_DWORD *)(v7 + 36) == 3 )
  {
    v10 = *(_DWORD *)(v6 + 864);
    v11 = *(unsigned __int8 *)(v6 + 985);
    v24 = *(unsigned __int8 *)(v6 + 984);
    v12 = (*(unsigned __int8 *)(v6 + 985) >> 6) | (4 * *(unsigned __int8 *)(v6 + 986));
    v13 = 1000 * ((v24 | (unsigned __int16)(v11 << 8)) & 0x3FFF);
    v14 = (v13 >> 14) + 1000 * v12;
    v15 = v10 - v14;
    v16 = v10 / 0xA;
    if ( v10 <= v14 )
    {
      v15 = ((1000 * ((v24 | (unsigned __int16)(v11 << 8)) & 0x3FFFu)) >> 14) + 1000 * v12 - v10;
    }
    if ( v15 > v16 )
    {
      v14 = v10 - v16;
      if ( v10 <= ((1000 * ((v24 | (unsigned __int16)(v11 << 8)) & 0x3FFFu)) >> 14) + 1000 * v12 )
      {
        v14 = v10 + v16;
      }
      v12 = v14 / 0x3E8;
      v13 = (v14 % 0x3E8) << 14;
    }
    if ( v14 != *((_DWORD *)Context + 26) )
    {
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v18 = 0;
      }
      if ( v17 || v18 )
      {
        WPP_RECORDER_AND_TRACE_SF_DDDddd(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          WPP_GLOBAL_Control->AutoLogContext,
          v20,
          v21,
          v22,
          v23);
      }
      *((_DWORD *)Context + 26) = v14;
      *(_DWORD *)(v6 + 116) = v12;
      *(_DWORD *)(v6 + 120) = v13;
    }
  }
  if ( *((_BYTE *)Context + 44) )
  {
    *((_BYTE *)Context + 44) = 0;
    v19 = KsPinGetAndGate(a3);
    KsGateTurnInputOn(v19);
    if ( !*(_BYTE *)(v6 + 100) )
    {
      goto LABEL_15;
    }
    KsPinAttemptProcessing(a3, 1u);
  }
  if ( !*(_BYTE *)(v6 + 100) )
  {
LABEL_15:
    *(_BYTE *)(v6 + 924) = 0;
    goto LABEL_7;
  }
  *(_DWORD *)(v6 + 904) += *(_DWORD *)(v6 + 908);
  IoQueueWorkItem(*(PIO_WORKITEM *)(v6 + 976), (PIO_WORKITEM_ROUTINE)USBType1AsyncEndpointPoll, CriticalWorkQueue, a3);
LABEL_7:
  KeReleaseSpinLock(Context + 14, v8);
  return 3221225494LL;
}
