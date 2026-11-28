/*
 * XREFs of IppCreateInReassemblySet @ 0x1C019C52C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C01B285C (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01B8A90 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppCreateReassembly @ 0x1C019C5A8 (IppCreateReassembly.c)
 *     IppInsertReassembly @ 0x1C019CAB0 (IppInsertReassembly.c)
 */

__int64 __fastcall IppCreateInReassemblySet(PKSPIN_LOCK SpinLock, void *Src, __int64 a3, __int64 a4, KIRQL NewIrql)
{
  __int64 Reassembly; // rax
  __int64 v7; // rbx

  Reassembly = IppCreateReassembly(Src);
  v7 = Reassembly;
  if ( Reassembly )
  {
    IppInsertReassembly(SpinLock, Reassembly);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 48));
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  }
  else
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
  }
  return v7;
}
