/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x1C013F700
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsGetCompression @ 0x1C013CC70 (NtfsGetCompression.c)
 *     NtfsPrefetchFile @ 0x1C013EC30 (NtfsPrefetchFile.c)
 *     NtfsSetCompression @ 0x1C0143694 (NtfsSetCompression.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0168AB4 (NtfsQueryCompressedFileSize.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CA4 (NtfsInitializeDirectory.c)
 *     NtfsOpenRootDirectory @ 0x1C01B1C40 (NtfsOpenRootDirectory.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C024B3BC (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5E0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsUpdateIndexScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v8; // r12
  __int64 *v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rcx
  _QWORD v12[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v12, 0, 0x58uLL);
  v8 = 0;
  v9 = (__int64 *)(a2 + 176);
  if ( !a3 )
  {
    v8 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *v9,
            (_DWORD *)(*v9 + 8),
            0x90u,
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v12) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_DWORD *)v9 + 8,
        1311187,
        0,
        *v9 + 8,
        *v9,
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC6001401D3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1401D3u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v9 + 8, *v9, 1311187LL);
    }
    a3 = v12[0];
  }
  v10 = a3 + *(unsigned __int16 *)(a3 + 20);
  *(_WORD *)(a2 + 444) |= *(_WORD *)(a3 + 12) & 0x40FF;
  *(_QWORD *)(a2 + 672) = *(unsigned int *)(v10 + 4);
  *(_BYTE *)(a2 + 724) = *(_BYTE *)(v10 + 12);
  if ( a4 )
  {
    *(_DWORD *)(a2 + 664) = a4;
  }
  else if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    *(_DWORD *)(a2 + 664) = *(_DWORD *)v10;
  }
  if ( *(_DWORD *)(a2 + 664) == 48 && *(_DWORD *)(v10 + 4) != 1 )
  {
    NtfsPostVcbIsCorrupt(a1, 3221225730LL, (__int64 *)(*v9 + 8), *v9, 0xA0014020CLL);
    *(_QWORD *)(a2 + 672) = 1LL;
  }
  v11 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v10 + 8) < *(_DWORD *)(v11 + 356) )
    *(_BYTE *)(a2 + 725) = 9;
  else
    *(_BYTE *)(a2 + 725) = *(_BYTE *)(v11 + 488);
  *(_DWORD *)(a2 + 720) = *(_DWORD *)(v10 + 8);
  if ( v8 )
    NtfsCleanupAttributeContext(v11, v12);
}
