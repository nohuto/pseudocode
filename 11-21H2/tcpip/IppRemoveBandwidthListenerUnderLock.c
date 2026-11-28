/*
 * XREFs of IppRemoveBandwidthListenerUnderLock @ 0x1C0177ED0
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C0174AA8 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 */

__int64 __fastcall IppRemoveBandwidthListenerUnderLock(PSLIST_ENTRY ListEntry, PVOID *a2)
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
      v5 = LODWORD(ListEntry[5].Next) == 0;
      HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v5 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[5], 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive(ListEntry);
    }
  }
  return 0LL;
}
