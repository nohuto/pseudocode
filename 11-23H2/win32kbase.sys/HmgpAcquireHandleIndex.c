/*
 * XREFs of ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_W32THREAD@@PEAI@Z
 * Callers:
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     HmgAllocFast
 *     HmgCreate
 * Callees:
 *     ?AcquireEntryIndex@GdiHandleManager@@QEAA_NPEAI@Z
 *     ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 */

char __fastcall HmgpAcquireHandleIndex(GdiHandleManager **a1, struct _W32THREAD *a2, unsigned int *a3)
{
  __int64 v6; // rbx
  char result; // al

  if ( !(unsigned int)Feature_1474291000__private_IsEnabledDeviceUsage() )
  {
    return GdiHandleManager::AcquireEntryIndex(a1[1001], a3);
  }
  if ( !a2 )
  {
    return GdiHandleManager::AcquireEntryIndex(a1[1001], a3);
  }
  v6 = *((_QWORD *)a2 + 49);
  if ( !v6 || !*(_BYTE *)(v6 + 80) )
  {
    return GdiHandleManager::AcquireEntryIndex(a1[1001], a3);
  }
  if ( !ThreadRestrictNewHandlesRegion::MakeRoom((ThreadRestrictNewHandlesRegion *)v6)
    || !GdiHandleManager::AcquireEntryIndex(a1[1001], a3) )
  {
    return 0;
  }
  *(_DWORD *)(*(_QWORD *)(v6 + 40) + 4LL * *(_QWORD *)(v6 + 24)) = *a3;
  result = 1;
  ++*(_QWORD *)(v6 + 24);
  return result;
}
