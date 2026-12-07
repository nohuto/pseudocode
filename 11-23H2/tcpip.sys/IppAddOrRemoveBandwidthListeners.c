/*
 * XREFs of IppAddOrRemoveBandwidthListeners
 * Callers:
 *     Ipv4SetAllPathParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     IppAddBandwidthListenerUnderLock
 *     IppRemoveBandwidthListenerUnderLock
 */

__int64 __fastcall IppAddOrRemoveBandwidthListeners(PVOID Entry, PKSPIN_LOCK SpinLock, int a3, int a4)
{
  int v4; // edi
  KIRQL v10; // r15
  int v11; // eax
  int v12; // eax

  v4 = 0;
  if ( a3 == -1 && a4 == -1 )
  {
    return 0LL;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( a3 == 1 )
  {
    v11 = IppAddBandwidthListenerUnderLock((__int64)Entry, (_DWORD **)SpinLock + 1);
  }
  else
  {
    if ( a3 )
    {
      goto LABEL_9;
    }
    v11 = IppRemoveBandwidthListenerUnderLock(Entry, (PVOID *)SpinLock + 1);
  }
  v4 = v11;
  if ( v11 >= 0 )
  {
LABEL_9:
    if ( a4 == 1 )
    {
      v12 = IppAddBandwidthListenerUnderLock((__int64)Entry, (_DWORD **)SpinLock + 2);
    }
    else
    {
      if ( a4 )
      {
        goto LABEL_14;
      }
      v12 = IppRemoveBandwidthListenerUnderLock(Entry, (PVOID *)SpinLock + 2);
    }
    v4 = v12;
LABEL_14:
    if ( v4 < 0 )
    {
      if ( a3 == 1 )
      {
        IppRemoveBandwidthListenerUnderLock(Entry, (PVOID *)SpinLock + 1);
      }
      else if ( !a3 )
      {
        IppAddBandwidthListenerUnderLock((__int64)Entry, (_DWORD **)SpinLock + 1);
      }
    }
  }
  KeReleaseSpinLock(SpinLock, v10);
  return (unsigned int)v4;
}
