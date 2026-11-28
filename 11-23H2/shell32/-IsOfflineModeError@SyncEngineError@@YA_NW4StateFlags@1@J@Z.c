/*
 * XREFs of ?IsOfflineModeError@SyncEngineError@@YA_NW4StateFlags@1@J@Z @ 0x1804F79F0
 * Callers:
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x1804F705C (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 * Callees:
 *     ?MapHresultToSyncEngineError@SyncEngineError@@YA?AW4Error@1@J@Z @ 0x1804F7A50 (-MapHresultToSyncEngineError@SyncEngineError@@YA-AW4Error@1@J@Z.c)
 */

bool __fastcall SyncEngineError::IsOfflineModeError(unsigned int a1, __int64 a2)
{
  int v2; // eax
  __int16 v3; // r8
  char v4; // cl

  v2 = SyncEngineError::MapHresultToSyncEngineError((unsigned int)a2, a2, a1);
  v4 = 1;
  if ( (unsigned int)(v2 - 5) > 1
    && (v3 & 4) == 0
    && (v3 & 8) == 0
    && (v3 & 0x1000) == 0
    && (v3 & 0x100) == 0
    && (v3 & 0x20) == 0
    && (v3 & 0x40) == 0
    && (v3 & 0x10) == 0 )
  {
    return (v3 & 0x800) != 0;
  }
  return v4;
}
