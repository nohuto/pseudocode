/*
 * XREFs of ReadRestartTable
 * Callers:
 *     InitializeRestartState
 * Callees:
 *     Feature_1875072313__private_IsEnabledDeviceUsage
 *     LfsReadLogRecord
 *     LfsTerminateLogQuery
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckLogRecord
 *     NtfsCheckRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r13
  unsigned __int16 *v9; // r15
  int v10; // eax
  unsigned int v11; // esi

  v8 = (_DWORD *)(a1 + 448);
  LfsReadLogRecord(*(_QWORD *)(a2 + 232), a3, 2, (_DWORD *)a4, (_DWORD *)(a1 + 448));
  v9 = *(unsigned __int16 **)(a4 + 72);
  if ( !NtfsCheckLogRecord(
          a2,
          a4,
          v9,
          *(_DWORD *)(a4 + 64),
          *(_DWORD *)(a4 + 60),
          **(unsigned __int16 **)(a2 + 1272),
          *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
          v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE1001E038DLL, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E038DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E038Du);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1966989LL);
  }
  v10 = v9[7];
  v11 = 8 * v10 + 32;
  if ( (unsigned __int16)v10 <= 1u )
  {
    v11 = 40;
  }
  if ( (unsigned int)Feature_1875072313__private_IsEnabledDeviceUsage() && v11 != v9[2] )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE6001E039ALL, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE6001E039ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E039Au);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967002LL);
  }
  if ( !NtfsCheckRestartTable((unsigned __int16 *)((char *)v9 + v11), *(_DWORD *)(a4 + 64) - v9[2], v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE2001E03A6LL, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E03A6LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E03A6u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967014LL);
  }
  *a5 = *(_DWORD *)(a4 + 64) - v11;
  return (char *)v9 + v11;
}
