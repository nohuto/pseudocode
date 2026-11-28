/*
 * XREFs of NtfsInsertPrefix @ 0x1C00D5030
 * Callers:
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     FsLibInsertElementGenericTableAvl @ 0x1C00090B0 (FsLibInsertElementGenericTableAvl.c)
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
