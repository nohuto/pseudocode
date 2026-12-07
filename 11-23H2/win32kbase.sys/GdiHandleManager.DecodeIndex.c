/*
 * XREFs of ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 * Callers:
 *     ?_IncrementOrDecrementUniqueness@GdiHandleManager@@AEAAXPEAVOBJECT@@_N@Z
 *     ?AcquireEntryIndex@GdiHandleManager@@QEAA_NPEAI@Z
 *     ?AcquireEntryLock@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?ReleaseEntryLock@GdiHandleManager@@QEAAXPEAVOBJECT@@@Z
 *     ?ReleaseLockAndEntry@GdiHandleManager@@QEAAXPEAVOBJECT@@@Z
 *     ?SetEntryObject@GdiHandleManager@@QEAAXIPEAVOBJECT@@@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vReleaseCurrentpMapProcForSurfaces@@YAXXZ
 *     EngUnlockSurface
 *     GreGetObjectOwner
 *     HmgModifyHandleType
 *     HmgNextGarbageCollectible
 *     HmgNextOwned
 *     HmgPentryFromPobj
 *     HmgPrefetchAllObjt
 *     HmgQueryAltLock
 *     HmgReferenceCheckLock
 *     HmgReplaceObject
 *     HmgSafeNextObjt
 *     HmgSetLock
 *     HmgSwapLockedHandleContents
 *     HmgValidHandle
 *     MultiUserCleanupDCs
 *     NtGdiGetEntry
 * Callees:
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 */

__int64 __fastcall GdiHandleManager::DecodeIndex(GdiHandleEntryDirectory **this, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( a2 < 0x10000 )
  {
    return a2;
  }
  if ( *(_DWORD *)this <= 0x10000u )
  {
    return (unsigned __int16)a2;
  }
  if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(this[2], (unsigned __int16)a2, 1) + 13) == HIWORD(a2) )
  {
    return (unsigned __int16)v2;
  }
  return v2;
}
