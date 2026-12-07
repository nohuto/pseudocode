/*
 * XREFs of ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 * Callers:
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vCleanupDCs@@YAXK@Z
 * Callees:
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 */

struct OBJECT *__fastcall GdiHandleManager::GetEntryObject(GdiHandleEntryDirectory **this, unsigned int a2)
{
  unsigned int v3; // eax
  GdiHandleEntryDirectory *v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // r8

  v3 = GdiHandleManager::DecodeIndex(this, a2);
  v4 = this[2];
  v5 = *((_DWORD *)v4 + 514);
  if ( v3 >= v5 + ((*((unsigned __int16 *)v4 + 1) + 0xFFFF) << 16) )
  {
    return 0LL;
  }
  if ( v3 >= v5 )
  {
    v6 = *((_QWORD *)v4 + ((v3 - v5) >> 16) + 2);
    v3 += -65536 * ((v3 - v5) >> 16) - v5;
  }
  else
  {
    v6 = *((_QWORD *)v4 + 1);
  }
  if ( v3 >= *(_DWORD *)(v6 + 20) )
  {
    return 0LL;
  }
  else
  {
    return *(struct OBJECT **)(*(_QWORD *)(**(_QWORD **)(v6 + 24) + 8 * ((unsigned __int64)v3 >> 8))
                             + 16LL * (unsigned __int8)v3
                             + 8);
  }
}
