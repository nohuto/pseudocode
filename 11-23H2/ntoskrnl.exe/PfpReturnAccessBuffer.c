/*
 * XREFs of PfpReturnAccessBuffer
 * Callers:
 *     PfpFlushBuffers
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeSetEvent
 *     MmFreeAccessPfnBuffer
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall PfpReturnAccessBuffer(_SLIST_ENTRY *P)
{
  unsigned int Alignment_low; // ebx
  int v3; // ebx

  if ( !ExAcquireRundownProtection_0(&RunRef) )
  {
    goto LABEL_8;
  }
  Alignment_low = LOWORD(ListHead.Alignment);
  if ( LOWORD(ListHead.Alignment) >= (unsigned int)dword_140D0C368 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)&xmmword_140C65510, 0x64u);
    v3 = 0;
  }
  else
  {
    RtlpInterlockedPushEntrySList(&ListHead, P);
    if ( !Event.Header.SignalState && Alignment_low >= 8 )
    {
      KeSetEvent(&Event, 0, 0);
    }
    v3 = 1;
  }
  ExReleaseRundownProtection_0(&RunRef);
  if ( !v3 )
  {
LABEL_8:
    MmFreeAccessPfnBuffer(P, 0);
  }
}
