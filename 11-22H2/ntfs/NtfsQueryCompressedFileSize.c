/*
 * XREFs of NtfsQueryCompressedFileSize @ 0x1C0168AE4
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     TxfCheckForDefaultReader @ 0x1C0069AFC (TxfCheckForDefaultReader.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F640 (NtfsUpdateIndexScbFromAttribute.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D214 (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0210080 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsQueryCompressedFileSize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // rcx
  __int16 v15; // ax
  char v16; // cl
  char v17; // cl
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v23; // [rsp+50h] [rbp-A8h]
  bool v24; // [rsp+51h] [rbp-A7h]
  _QWORD *v25; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-98h]
  __int64 v27[12]; // [rsp+70h] [rbp-88h] BYREF

  v23 = 0;
  v24 = 0;
  v10 = a4;
  v26 = a4;
  v25 = 0LL;
  if ( *a6 < 0x10u )
  {
    *a6 = 0;
    NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 989329LL);
  }
  *(_OWORD *)a5 = 0LL;
  *a6 -= 16;
  v11 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL);
  if ( v11 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
    v23 = 1;
    if ( a3 )
    {
      v18 = *(_QWORD *)(a3 + 80);
      if ( v18 && *(_DWORD *)(v18 + 36) )
        v25 = *(_QWORD **)(v18 + 8);
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, (__int64 *)&v25);
      v24 = v25 != 0LL;
    }
    if ( v25 )
    {
      if ( v25[14] )
        v10 = v25[14];
      v26 = v10;
    }
  }
  v12 = v25;
  if ( v25 )
  {
    if ( (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
    {
      *(LARGE_INTEGER *)a5 = NtfsLarge0;
    }
    else
    {
      v19 = *(_QWORD *)v25[33];
      *(_QWORD *)a5 = v19;
      v20 = *(_QWORD *)(v12[33] + 8LL);
      if ( v19 > v20 )
        *(_QWORD *)a5 = v20;
    }
  }
  else
  {
    if ( (unsigned __int16)(*(_WORD *)a4 - 1795) <= 1u )
    {
      *(LARGE_INTEGER *)a5 = NtfsLarge0;
      v13 = NtfsLarge0;
    }
    else
    {
      v13 = *(LARGE_INTEGER *)(a4 + 456);
      *(LARGE_INTEGER *)a5 = v13;
    }
    v14 = *(LARGE_INTEGER *)(a4 + 32);
    if ( v13.QuadPart > v14.QuadPart )
      *(LARGE_INTEGER *)a5 = v14;
  }
  *(_WORD *)(a5 + 8) = 0;
  if ( *(_DWORD *)(a4 + 248) == 160 )
  {
    if ( !*(_DWORD *)(a4 + 720) )
    {
      memset(v27, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 176),
              (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
              0x90u,
              (PCUNICODE_STRING)(a4 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v27) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a4 + 176) + 8,
          989474,
          0,
          *(_QWORD *)(a4 + 176) + 8LL,
          *(_QWORD *)(a4 + 176),
          *(_DWORD *)(a4 + 248),
          *(_WORD *)(a4 + 256) >> 1,
          *(void **)(a4 + 264));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x7D000F1922LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF1922u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 989474LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1, a4, v27[0], 0);
      NtfsCleanupAttributeContext(v21, v27);
    }
    v10 = v26;
  }
  v15 = (unsigned __int8)*(_WORD *)(v10 + 444);
  *(_WORD *)(a5 + 8) = v15;
  if ( v15 )
  {
    *(_WORD *)(a5 + 8) = v15 + 1;
    v16 = *(_BYTE *)(*(_QWORD *)(v10 + 184) + 488LL);
    *(_BYTE *)(a5 + 12) = v16;
    if ( *(_DWORD *)(v10 + 248) == 160 )
      v17 = v16 + 4;
    else
      v17 = *(_BYTE *)(v10 + 446) + v16;
    *(_BYTE *)(a5 + 10) = v17;
    *(_BYTE *)(a5 + 11) = 12;
  }
  if ( v24 )
  {
    TxfDereferenceTxfVscb(v25);
    v23 = 0;
  }
  if ( v23 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL));
  return 0LL;
}
