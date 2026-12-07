/*
 * XREFs of UserDeleteW32Process
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall UserDeleteW32Process(RTL_BITMAP *a1)
{
  __int64 v2; // rcx
  char *v3; // rdx
  RTL_BITMAP **v4; // rdx
  void **Buffer; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v6);
  if ( !LODWORD(a1->Buffer) )
  {
    if ( *(&a1[66].SizeOfBitMap + 1) )
    {
      v4 = *(RTL_BITMAP ***)&a1[67].SizeOfBitMap;
      if ( v4[1] != &a1[67] || (Buffer = (void **)a1[67].Buffer, *Buffer != &a1[67]) )
      {
        __fastfail(3u);
      }
      *Buffer = v4;
      v4[1] = (RTL_BITMAP *)Buffer;
    }
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)gpHandleFlagsMutex);
    v3 = (char *)a1[45].Buffer;
    if ( v3 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
      RtlInitializeBitMap(a1 + 45, 0LL, 0);
    }
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)gpHandleFlagsMutex);
    PsSetProcessWin32Process(*(_QWORD *)&a1->SizeOfBitMap, 0LL, (__int64)a1);
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a1);
  }
  if ( !v6 )
  {
    UserSessionSwitchLeaveCrit(v2);
  }
}
