/*
 * XREFs of FlpPCFClearFilter
 * Callers:
 *     Fl8pPCFClearAllFilters
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 * Callees:
 *     __security_check_cookie
 *     FlpNdisRequestUnderReference
 *     FlpPCFLogEvent
 *     RtlAcquireReadLock
 */

void __fastcall FlpPCFClearFilter(__int64 a1, unsigned int *a2, char a3)
{
  unsigned int v3; // eax
  int v7; // ebp
  int v8; // ebx
  KIRQL NewIrql[8]; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v10[4]; // [rsp+48h] [rbp-40h] BYREF

  v3 = *a2;
  v10[1] = 0;
  v10[2] = 0;
  v10[3] = v3;
  NewIrql[0] = 0;
  v10[0] = 1048960;
  v7 = FlpNdisRequestUnderReference(a1, 0, 1u, 66088, (__int64)v10, 16, 0LL);
  if ( v7 < 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), NewIrql);
    v8 = *(_DWORD *)(a1 + 156);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
    KeLowerIrql(NewIrql[0]);
    if ( ((v8 & 4) == 0 || a3) && (v8 & 8) == 0 )
    {
      FlpPCFLogEvent(a1, -1073737530, v7, *a2);
    }
  }
  else
  {
    *a2 = 0;
  }
}
