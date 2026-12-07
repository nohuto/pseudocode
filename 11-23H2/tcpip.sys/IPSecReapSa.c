/*
 * XREFs of IPSecReapSa
 * Callers:
 *     <none>
 * Callees:
 *     IPSecOptionalProcessSaIdle
 *     IPSecStartTimerSa
 *     WfpGetTickCount
 */

void __fastcall IPSecReapSa(__int64 a1, __int64 a2)
{
  unsigned __int64 TickCount; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // r10
  bool v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 408), 0LL);
  TickCount = WfpGetTickCount();
  v5 = (TickCount - v4) / 0x3E8;
  v7 = v5;
  if ( (unsigned int)v5 >= *(_DWORD *)(a2 + 688) )
  {
    IPSecOptionalProcessSaIdle((volatile signed __int32 *)a2, &v7, &v6);
    if ( v6 )
    {
      return;
    }
    LODWORD(v5) = v7;
  }
  IPSecStartTimerSa(
    0x2000000,
    9u,
    (__int64)IPSecReapSa,
    *(_DWORD *)(a2 + 688) - v5,
    (KSPIN_LOCK *)a2,
    (PKTIMER)(a2 + 696));
}
