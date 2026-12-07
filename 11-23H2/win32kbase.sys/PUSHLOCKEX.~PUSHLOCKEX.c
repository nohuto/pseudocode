/*
 * XREFs of ??1PUSHLOCKEX@@QEAA@XZ
 * Callers:
 *     ?AddLSurf@SURFACE@@QEAAXPEAVSFMLOGICALSURFACE@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?RemoveLSurf@SURFACE@@QEAAXPEAVSFMLOGICALSURFACE@@@Z
 *     DestroyProcessInfo
 *     EngAllocUserMemEx
 *     EngFreeUserMem
 *     GreSfmGetNotificationTokens
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

void __fastcall PUSHLOCKEX::~PUSHLOCKEX(unsigned __int64 **this)
{
  unsigned __int64 *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    ExReleasePushLockExclusiveEx(v1, 0);
    KeLeaveCriticalRegion();
  }
}
