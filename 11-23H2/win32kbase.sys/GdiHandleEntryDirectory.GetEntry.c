/*
 * XREFs of ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?AcquireEntryIndex@GdiHandleManager@@QEAA_NPEAI@Z
 *     ?bPEBCacheHandle@@YAHW4_HANDLECACHETYPE@@PEAT_OBJECTATTR@@PEAU_ENTRY@@PEAVHANDLELOCK@@PEAPEAU_BASEOBJECT@@@Z
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vCleanupDCs@@YAXK@Z
 *     GreDeleteObject
 *     GreGetObjectOwner
 *     HmgModifyHandleType
 *     HmgReferenceCheckLock
 *     HmgSetLock
 *     HmgValidHandle
 *     MultiUserCleanupDCs
 *     NtGdiDeleteObjectApp
 *     NtGdiGetEntry
 * Callees:
 *     ?_RetrieveTableAndTableEntryIndex@GdiHandleEntryDirectory@@AEAA_NIPEAPEAVGdiHandleEntryTable@@PEAI@Z
 *     ?GetEntryObject@GdiHandleEntryTable@@QEAAPEAVOBJECT@@I@Z
 */

struct _ENTRY *__fastcall GdiHandleEntryDirectory::GetEntry(GdiHandleEntryDirectory *this, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  struct GdiHandleEntryTable *v5; // r9
  __int64 v6; // r10
  struct GdiHandleEntryTable *v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  v8 = 0LL;
  v9 = 0;
  if ( !GdiHandleEntryDirectory::_RetrieveTableAndTableEntryIndex(this, a2, &v8, &v9) )
  {
    return 0LL;
  }
  v5 = v8;
  v6 = v9;
  if ( a3 && v9 < *((_DWORD *)v8 + 5) || GdiHandleEntryTable::GetEntryObject(v8, v9) )
  {
    return (struct _ENTRY *)(*(_QWORD *)v5 + 24 * v6);
  }
  return (struct _ENTRY *)v3;
}
