/*
 * XREFs of IppRemoveBandwidthListenerUnderLock @ 0x1C01869A4
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C0183628 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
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
      *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v5 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 20, 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive((unsigned int *)Entry);
    }
  }
  return 0LL;
}
