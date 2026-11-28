/*
 * XREFs of NtfsIsLinkDeleteable @ 0x1C0016990
 * Callers:
 *     NtfsSetDispositionInfo @ 0x1C0126A00 (NtfsSetDispositionInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C021846C (NtfsPostProcessEncryptedCreate.c)
 * Callees:
 *     NtfsIsFileDeleteable @ 0x1C0126874 (NtfsIsFileDeleteable.c)
 */

char __fastcall NtfsIsLinkDeleteable(__int64 a1, __int64 a2, __int64 a3, bool *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // ebp
  int v10; // r15d
  unsigned int v11; // edi

  *a4 = *(_WORD *)(a2 + 188) == 1;
  v7 = *(_QWORD *)(a2 + 320);
  if ( v7 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 136), 1u);
  v8 = *(_QWORD *)(a2 + 320);
  v9 = 0;
  v10 = 0;
  if ( v8 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    if ( (*(_DWORD *)(v8 + 4) & 0x200000) != 0 )
      LOBYTE(v9) = *(_WORD *)(a2 + 188) != 0;
    v10 = *(_DWORD *)(v8 + 20);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
    v8 = *(_QWORD *)(a2 + 320);
  }
  if ( a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    v11 = *(unsigned __int16 *)(a2 + 188);
  else
    v11 = *(unsigned __int16 *)(a2 + 188) - v10 - v9;
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
  if ( v11 > 1 )
    return 1;
  else
    return NtfsIsFileDeleteable(a1, a2, a3);
}
