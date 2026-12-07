/*
 * XREFs of IPSecIsOffloadStateValid
 * Callers:
 *     IPSecCheckSaForOffloadProcessing
 * Callees:
 *     IN6_IS_ADDR_TEREDO
 *     IPSecDeRefItomIf
 *     IPSecFindAndRefUpInterface
 *     IPSecIsRunningOnXboxOne
 *     WPP_SF_d
 */

char __fastcall IPSecIsOffloadStateValid(__int64 a1, __int64 a2)
{
  int v3; // edx
  __int64 v4; // rcx
  __int64 *v5; // r9
  __int64 v7; // rcx
  int v8; // esi
  unsigned int v9; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+60h] [rbp+18h] BYREF

  if ( IPSecIsRunningOnXboxOne(a1, a2)
    && *(_DWORD *)(v4 + 120) == 6
    && (IN6_IS_ADDR_TEREDO((const IN6_ADDR *)(v4 + 1068)) || IN6_IS_ADDR_TEREDO((const IN6_ADDR *)(a1 + 1084))) )
  {
    return 1;
  }
  if ( *(_QWORD *)(a1 + 872) == *v5 )
  {
    if ( *(_DWORD *)(a1 + 864) == gIPSecIfdbEpoch )
    {
      return 1;
    }
    v11 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !IPSecFindAndRefUpInterface(v5, v3, &v11) )
    {
      v8 = gIPSecIfdbEpoch;
      v9 = *((_DWORD *)v11 + 27);
      IPSecDeRefItomIf(v7, (PVOID *)&v11);
      if ( *(_DWORD *)(a1 + 864) >= v9 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
        *(_DWORD *)(a1 + 864) = v8;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return 0;
}
