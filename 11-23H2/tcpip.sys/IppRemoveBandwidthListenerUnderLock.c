/*
 * XREFs of IppRemoveBandwidthListenerUnderLock
 * Callers:
 *     IpNlpSetPathInfo
 *     IppAddOrRemoveBandwidthListeners
 * Callees:
 *     IppCleanupPathPrimitive
 */

__int64 __fastcall IppRemoveBandwidthListenerUnderLock(PVOID Entry, PVOID *a2)
{
  _DWORD *v2; // rax
  bool v5; // zf

  v2 = *a2;
  if ( *a2 )
  {
    v5 = (*v2)-- == 1;
    if ( v5 )
    {
      ExFreePoolWithTag(*a2, 0);
      *a2 = 0LL;
      v5 = *((_DWORD *)Entry + 20) == 0;
      *((_DWORD *)Entry + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( v5 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 20, 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathPrimitive((unsigned int *)Entry);
      }
    }
  }
  return 0LL;
}
