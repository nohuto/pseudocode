/*
 * XREFs of SmpInitializeManagedPagefileSupport
 * Callers:
 *     SmpMakeSystemManagedPagingFileDescriptor
 * Callees:
 *     SmpComputeDesiredPfSizeBasedOnHistory
 *     SmpComputeDesiredPfSizeForCrashDump
 */

void SmpInitializeManagedPagefileSupport()
{
  unsigned __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF
  PTP_TIMER Timer; // [rsp+38h] [rbp+10h] BYREF

  if ( SmpManagedPfInitialized != 1 )
  {
    v0 = 0x40000000LL;
    if ( (unsigned __int64)SmpMemorySize > 0x40000000 )
    {
      v0 = ((unsigned __int64)(SmpMemorySize - 0x40000000) >> 3) + 0x40000000;
      if ( v0 > 0x800000000LL )
      {
        v0 = 0x800000000LL;
      }
    }
    SmpDesiredPfSizeBasedOnRAM = v0;
    SmpDesiredPfSizeForCrashDump = SmpComputeDesiredPfSizeForCrashDump();
    v1 = SmpComputeDesiredPfSizeBasedOnHistory();
    v2 = 0LL;
    SmpDesiredPfSizeBasedOnHistory = v1;
    if ( SmpClientSku == 1 )
    {
      if ( (unsigned __int64)SmpMemorySize >= 0xA38E38E3 )
      {
        v3 = 0LL;
      }
      else
      {
        v3 = 2744006883LL - SmpMemorySize;
      }
      v2 = (v3 >> 4) + v3;
    }
    SmpDesiredPfSizeForApps = v2;
    if ( TpAllocTimer(&Timer, SmpUpdatePagefileUsageCallback, 0LL, &SmpCallbackEnviron) >= 0 )
    {
      DueTime.QuadPart = -36000000000LL;
      TpSetTimer(Timer, &DueTime, 0x36EE80u, 0x493E0u);
    }
    SmpManagedPfInitialized = 1;
  }
}
