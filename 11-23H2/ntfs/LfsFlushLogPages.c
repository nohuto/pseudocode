/*
 * XREFs of LfsFlushLogPages @ 0x1C0189F38
 * Callers:
 *     LfsWriteRestartArea @ 0x1C00D2484 (LfsWriteRestartArea.c)
 *     LfsFindLastLsn @ 0x1C01C079C (LfsFindLastLsn.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsFlushLogPages(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5)
{
  PVOID *v5; // rbx
  LARGE_INTEGER FileOffset; // [rsp+40h] [rbp+18h] BYREF

  FileOffset = a3;
  v5 = a5;
  CcSetDirtyPinnedData(*a5, 0LL);
  CcUnpinData(*v5);
  *v5 = 0LL;
  **(LARGE_INTEGER **)(a1 + 496) = FileOffset;
  *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = a4;
  CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL), &FileOffset, a4, 0LL);
}
