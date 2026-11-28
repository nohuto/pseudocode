/*
 * XREFs of NtfsInsertPrefix @ 0x1C01037FC
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 * Callees:
 *     FsLibInsertElementGenericTableAvl @ 0x1C000E670 (FsLibInsertElementGenericTableAvl.c)
 */

__int64 __fastcall NtfsInsertPrefix(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 176LL) + 336LL, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
  {
    FsLibInsertElementGenericTableAvl(*(_QWORD *)(a2 + 24) + 680LL, v4, (_QWORD *)(a2 + 88), (bool *)&v6);
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
  }
  return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 176LL) + 336LL, 0LL);
}
