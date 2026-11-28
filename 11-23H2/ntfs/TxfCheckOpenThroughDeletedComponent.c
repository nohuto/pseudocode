/*
 * XREFs of TxfCheckOpenThroughDeletedComponent @ 0x1C00CEB9C
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfCheckOpenThroughDeletedComponent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  char v6; // bl
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // rdx

  if ( (*(_DWORD *)(a1 + 428) & 0x480008) != 0 )
    return 1;
  v5 = *(_QWORD *)(a3 + 320);
  v6 = 1;
  if ( v5 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 136), 1u);
    v5 = *(_QWORD *)(a3 + 320);
  }
  v7 = *(_QWORD *)(a2 + 184);
  if ( v7 && v5 && (v10 = *(_QWORD *)(v5 + 24)) != 0 && *(_QWORD *)(v10 + 232) != v7 )
    *(_DWORD *)(a2 + 156) |= 0x400000u;
  else
    v6 = 0;
  v8 = *(_QWORD *)(a3 + 320);
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
  return v6;
}
