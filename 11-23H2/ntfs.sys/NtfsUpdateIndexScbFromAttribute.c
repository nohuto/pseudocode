/*
 * XREFs of NtfsUpdateIndexScbFromAttribute
 * Callers:
 *     FindFirstIndexEntry
 *     NtfsCleanDirectory
 *     NtfsDefragFileInternal
 *     NtfsGetCompression
 *     NtfsInitializeDirectory
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenRootDirectory
 *     NtfsPrefetchFile
 *     NtfsQueryCompressedFileSize
 *     NtfsSetCompression
 *     NtfsSetEncryption
 * Callees:
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPostVcbIsCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsUpdateIndexScbFromAttribute(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int a4)
{
  char v8; // r12
  __int64 *v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rcx
  int v12; // [rsp+30h] [rbp-B8h]
  void *v13; // [rsp+40h] [rbp-A8h]
  _QWORD v14[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v14, 0, 0x58uLL);
  v8 = 0;
  v9 = (__int64 *)(a2 + 176);
  if ( !a3 )
  {
    v8 = 1;
    v10 = a2 + 256;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *v9,
                             (PCUNICODE_STRING)(a2 + 256),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v14) )
    {
      v13 = *(void **)(a2 + 264);
      v12 = *(_DWORD *)(a2 + 248);
      a2 = 0xC6001401D3LL;
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *v9 + 8,
        0xC6001401D3LL,
        0,
        (__int64 *)(*v9 + 8),
        *v9,
        v12,
        *(_WORD *)v10 >> 1,
        v13);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC6001401D3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1401D3u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_DWORD *)v9 + 8, *v9, 1311187LL);
      goto LABEL_15;
    }
    a3 = v14[0];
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
LABEL_15:
    NtfsPostVcbIsCorrupt((_DWORD)a1, -1073741566, *(_DWORD *)v9 + 8, *v9, 0xA0014020CLL);
    *(_QWORD *)(a2 + 672) = 1LL;
  }
  v11 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v10 + 8) < *(_DWORD *)(v11 + 356) )
  {
    *(_BYTE *)(a2 + 725) = 9;
  }
  else
  {
    *(_BYTE *)(a2 + 725) = *(_BYTE *)(v11 + 488);
  }
  *(_DWORD *)(a2 + 720) = *(_DWORD *)(v10 + 8);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v11, v14);
  }
}
