/*
 * XREFs of IppAddOrRemoveBandwidthListeners @ 0x1C0183628
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C01B0F80 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B7160 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppAddBandwidthListenerUnderLock @ 0x1C0183558 (IppAddBandwidthListenerUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C01869A4 (IppRemoveBandwidthListenerUnderLock.c)
 */

__int64 __fastcall IppAddOrRemoveBandwidthListeners(PVOID Entry, PKSPIN_LOCK SpinLock, int a3, int a4)
{
  int v4; // edi
  KIRQL v10; // r15
  int v11; // eax
  int v12; // eax

  v4 = 0;
  if ( a3 == -1 && a4 == -1 )
    return 0LL;
  v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( a3 == 1 )
  {
    v11 = IppAddBandwidthListenerUnderLock((__int64)Entry, (__int64 *)SpinLock + 1);
  }
  else
  {
    if ( a3 )
      goto LABEL_9;
    v11 = IppRemoveBandwidthListenerUnderLock(Entry);
  }
  v4 = v11;
  if ( v11 >= 0 )
  {
LABEL_9:
    if ( a4 == 1 )
    {
      v12 = IppAddBandwidthListenerUnderLock((__int64)Entry, (__int64 *)SpinLock + 2);
    }
    else
    {
      if ( a4 )
        goto LABEL_14;
      v12 = IppRemoveBandwidthListenerUnderLock(Entry);
    }
    v4 = v12;
LABEL_14:
    if ( v4 < 0 )
    {
      if ( a3 == 1 )
      {
        IppRemoveBandwidthListenerUnderLock(Entry);
      }
      else if ( !a3 )
      {
        IppAddBandwidthListenerUnderLock((__int64)Entry, (__int64 *)SpinLock + 1);
      }
    }
  }
  KeReleaseSpinLock(SpinLock, v10);
  return (unsigned int)v4;
}
