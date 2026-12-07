/*
 * XREFs of PopRequestPowerIrp
 * Callers:
 *     DifPoRequestPowerIrpWrapper
 *     PopFxReleasePowerIrp
 *     PopScanIdleList
 *     PoRequestPowerIrp
 * Callees:
 *     IofCallDriverSpecifyReturn
 *     KeSetEvent
 *     PopAllocateIrp
 *     PopDiagTraceIrpStart
 *     PopFxGetDeviceDStateReason
 *     PopFxNotifyPreDIrpIssue
 *     PopLogNotifyDevice
 *     PopMapInternalActionToIrpAction
 *     PopPepDeviceWaitWake
 *     PopQueueQuerySetIrp
 */

__int64 __fastcall PopRequestPowerIrp(_QWORD *a1, __int64 a2, int a3, __int64 a4, __int64 a5, char a6, PIRP Irp)
{
  volatile __int64 *p_Type; // rbp
  char v10; // r14
  char v12; // cl
  int v13; // r9d
  __int64 result; // rax
  IRP *v15; // rdi
  __int64 v16; // rsi
  union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *p_CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v19; // rbp
  __int64 v20; // rcx
  __int64 v21; // rdx
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  __int64 v24; // rcx
  char v25; // al
  __int64 v26; // rcx
  __int64 v27; // [rsp+60h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]

  v27 = 0LL;
  p_Type = (volatile __int64 *)&Irp->Type;
  v10 = a2;
  if ( Irp )
  {
    _InterlockedExchange64((volatile __int64 *)&Irp->Type, 0LL);
  }
  Irp = 0LL;
  if ( !(_BYTE)a2 )
  {
    goto LABEL_6;
  }
  if ( (unsigned __int8)(a2 - 2) > 1u )
  {
    return 3221225712LL;
  }
  if ( (_BYTE)PopCurrentBroadcast )
  {
    v12 = 1;
  }
  else
  {
LABEL_6:
    v12 = 0;
    if ( !(_BYTE)a2 )
    {
      v13 = 0;
      goto LABEL_8;
    }
  }
  v13 = 1;
LABEL_8:
  result = PopAllocateIrp(a1, a2, a2, v13, a3, v12, a6, a4, a5, &Irp, &v27);
  if ( (int)result >= 0 && (_DWORD)result != 259 )
  {
    v15 = Irp;
    if ( Irp )
    {
      v16 = v27;
      p_CurrentStackLocation = (union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 *)&Irp->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&PopRequestCompletion;
      CurrentStackLocation[-1].Context = (PVOID)v16;
      CurrentStackLocation[-1].Control = -32;
      if ( p_Type )
      {
        _InterlockedExchange64(p_Type, (__int64)v15);
        v15 = Irp;
        v16 = v27;
      }
      v19 = p_CurrentStackLocation->CurrentStackLocation;
      if ( v10 )
      {
        v19[-1].Parameters.Create.Options = 1;
        v19[-1].Parameters.Read.ByteOffset.LowPart = a3;
        if ( (_BYTE)PopCurrentBroadcast )
        {
          v26 = *(_QWORD *)(v16 + 200);
          if ( !v26 || (unsigned int)PopFxGetDeviceDStateReason(v26) == 1 )
          {
            v19[-1].Parameters.Create.EaLength = PopMapInternalActionToIrpAction(
                                                   DWORD2(PopCurrentBroadcast),
                                                   WORD2(PopCurrentBroadcast) >> 12,
                                                   1);
            v19[-1].Parameters.Read.Length = DWORD1(PopCurrentBroadcast);
          }
        }
        if ( (xmmword_140D1EAD0 & 0x8000) != 0 )
        {
          PopLogNotifyDevice((__int64)a1, 0LL, (__int64)v15);
        }
        v20 = *(_QWORD *)(v16 + 200);
        if ( !v20 || v10 != 2 || PopFxNotifyPreDIrpIssue(v20, (__int64)v15) )
        {
          PopQueueQuerySetIrp(v15);
        }
      }
      else
      {
        v21 = *(_QWORD *)(v16 + 200);
        if ( v21 )
        {
          _m_prefetchw((const void *)(v21 + 32));
          v22 = *(_DWORD *)(v21 + 32);
          do
          {
            v23 = v22;
            v22 = _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 32), v22, v22);
          }
          while ( v23 != v22 );
          v24 = v27;
          v25 = v22 & 1;
          *(_BYTE *)(v27 + 208) = v25;
          v25 ^= 1u;
          *(_BYTE *)(v24 + 209) = v25;
          p_CurrentStackLocation = *(union _IRP::$::$::$665C8370128C04AB892B069E6FB086E8::$8B5CD6CDFBAAB114E6B0B83ED2C2A4E9 **)(v16 + 200);
          if ( v25 )
          {
            PopPepDeviceWaitWake((__int64)p_CurrentStackLocation[7].CurrentStackLocation, 0);
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&p_CurrentStackLocation[30] + 1, 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)&p_CurrentStackLocation[31], 0, 0);
            }
            *(_QWORD *)(v16 + 200) = 0LL;
          }
          v15 = Irp;
        }
        v19[-1].Parameters.Read.Length = a3;
        PopDiagTraceIrpStart((__int64)p_CurrentStackLocation, (__int64)v15);
        IofCallDriverSpecifyReturn(v19[-1].DeviceObject, v15, retaddr);
      }
      return 259LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
