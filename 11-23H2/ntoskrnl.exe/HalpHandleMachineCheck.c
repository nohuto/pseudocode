/*
 * XREFs of HalpHandleMachineCheck
 * Callers:
 *     HalHandleMcheck
 * Callees:
 *     _guard_dispatch_icall
 *     HalpMceHandler
 *     HalpMceHandlerWithRendezvous
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

char __fastcall HalpHandleMachineCheck(__int64 a1)
{
  __int64 i; // rbx
  char result; // al

  _InterlockedIncrement(&WheapCriticalStateRefCount);
  if ( HalpMceBroadcast )
  {
    for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; ; i = *(_QWORD *)(i + 184) )
    {
      if ( !i )
      {
        result = HalpMceHandlerWithRendezvous(a1);
        goto LABEL_11;
      }
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))HalpWheaReadMsr)(*(_QWORD *)(i + 172), 378LL, 0LL) & 8) != 0 )
      {
        break;
      }
    }
    while ( !KxTryToAcquireSpinLock((volatile signed __int32 *)&HalpMceLocalHandlingLock) )
    {
      _mm_pause();
    }
    HalpMceHandler(a1, 1);
    result = KxReleaseSpinLock(&HalpMceLocalHandlingLock);
  }
  else
  {
    result = HalpMceHandler(a1, 0);
  }
LABEL_11:
  _InterlockedDecrement(&WheapCriticalStateRefCount);
  return result;
}
