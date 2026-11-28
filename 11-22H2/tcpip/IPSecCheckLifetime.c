/*
 * XREFs of IPSecCheckLifetime @ 0x1C0256368
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0257D5C (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0084E8C (WfpGetTickCount.c)
 */

__int64 __fastcall IPSecCheckLifetime(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 *v3; // r9
  __int64 v4; // r10
  unsigned __int64 TickCount; // rax

  v2 = 0LL;
  v3 = a2;
  v4 = a1;
  if ( *a2 )
  {
    TickCount = WfpGetTickCount();
    if ( TickCount > *v3 )
      return 0LL;
  }
  if ( v3[1] > v2 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 8), v2) > v3[1] )
    return 0LL;
  if ( *((_DWORD *)v3 + 4) <= (unsigned int)v2 )
    return 1LL;
  LOBYTE(v2) = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 16), v2) <= *((_DWORD *)v3 + 4);
  return (unsigned int)v2;
}
