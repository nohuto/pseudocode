/*
 * XREFs of FlpPCFClearFilter @ 0x1C01BC110
 * Callers:
 *     Fl8pPCFClearAllFilters @ 0x1C01B9DA0 (Fl8pPCFClearAllFilters.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C01BA45C (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01BA5F4 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A96A0 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     FlpPCFLogEvent @ 0x1C01BC20C (FlpPCFLogEvent.c)
 */

void __fastcall FlpPCFClearFilter(__int64 a1, unsigned int *a2, char a3)
{
  int v3; // eax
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
      FlpPCFLogEvent(a1, 3221229766LL, (unsigned int)v7, *a2);
  }
  else
  {
    *a2 = 0;
  }
}
