/*
 * XREFs of IppDetachFlProviderComplete
 * Callers:
 *     IpDetachFlProvider
 * Callees:
 *     WPP_SF_s
 */

__int64 __fastcall IppDetachFlProviderComplete(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 **v5; // rax
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
  {
    ;
  }
  v4 = (__int64 *)*a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = (__int64)v5;
  --*(_DWORD *)(a1 + 32);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NmrClientDetachProviderComplete((HANDLE)a2[6]);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x40) != 0 )
    {
      return WPP_SF_s(
               WPP_GLOBAL_Control->Logger,
               0x1Eu,
               (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
               *(const char **)(a2[7] + 8));
    }
  }
  return result;
}
