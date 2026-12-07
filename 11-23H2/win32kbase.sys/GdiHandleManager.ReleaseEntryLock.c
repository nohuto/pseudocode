/*
 * XREFs of ?ReleaseEntryLock@GdiHandleManager@@QEAAXPEAVOBJECT@@@Z
 * Callers:
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 * Callees:
 *     ?_RetrieveTableAndTableEntryIndex@GdiHandleEntryDirectory@@AEAA_NIPEAPEAVGdiHandleEntryTable@@PEAI@Z
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?ReleaseEntryLock@GdiHandleEntryTable@@QEAAXI@Z
 */

void __fastcall GdiHandleManager::ReleaseEntryLock(GdiHandleEntryDirectory **this, struct OBJECT *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  GdiHandleEntryTable *v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = GdiHandleManager::DecodeIndex(this, (unsigned __int16)*(_DWORD *)a2 | (*(_DWORD *)a2 >> 8) & 0xFF0000u);
  v5 = 0LL;
  v4 = 0;
  if ( GdiHandleEntryDirectory::_RetrieveTableAndTableEntryIndex(this[2], v3, &v5, &v4) )
  {
    GdiHandleEntryTable::ReleaseEntryLock(v5, v4);
  }
}
