/*
 * XREFs of NtfsBuildMappingPairs @ 0x1C00F7830
 * Callers:
 *     NtfsDeleteAttributeAllocation @ 0x1C011B340 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CD54 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C0201F14 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C02037EC (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E0F0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsBuildMappingPairs(__int64 a1, __int64 a2, __int64 a3, LONGLONG *a4, _BYTE *a5)
{
  LONGLONG v6; // rdi
  __int64 v9; // rsi
  unsigned __int8 v10; // r14
  char NextNtfsMcbEntry; // al
  _BYTE *v12; // rbx
  ULONG i; // r11d
  __int64 v14; // rdx
  LONGLONG v15; // rcx
  __int64 v16; // r10
  LONGLONG v17; // r8
  LONGLONG v18; // r9
  ULONG v19; // r11d
  LONGLONG v20; // r9
  __int64 *v21; // r8
  __int64 v22; // r9
  unsigned int v23; // eax
  unsigned int v24; // r8d
  __int64 *v25; // rax
  unsigned __int64 v26; // rcx
  __int64 result; // rax
  __int64 v28; // [rsp+50h] [rbp-30h] BYREF
  int v29[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+60h] [rbp-20h] BYREF
  int v31[2]; // [rsp+68h] [rbp-18h] BYREF
  LONGLONG v32; // [rsp+70h] [rbp-10h] BYREF
  __int64 v33; // [rsp+78h] [rbp-8h] BYREF
  char vars0; // [rsp+80h] [rbp+0h] BYREF
  ULONG v35; // [rsp+C0h] [rbp+40h] BYREF

  v32 = a3;
  v6 = a3;
  *(_QWORD *)v31 = 0LL;
  *(_QWORD *)v29 = 0LL;
  v33 = 0LL;
  v9 = 0LL;
  v35 = 0;
  v10 = 1;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(a2, a3, (LONGLONG *)v31, (LONGLONG *)v29, 0LL, 0LL, &v33, &v35);
  v12 = a5;
LABEL_2:
  for ( i = v35; ; i = -1 )
  {
    v14 = 0LL;
    v30 = 0LL;
    v28 = 0LL;
    if ( NextNtfsMcbEntry )
    {
      v15 = v32;
      v16 = *(_QWORD *)v31;
      v17 = *(_QWORD *)v29;
      goto LABEL_5;
    }
    if ( *a4 == 0x7FFFFFFFFFFFFFFFLL )
      break;
    v15 = v6;
    v16 = -1LL;
    v17 = *a4 - v6;
    v32 = v6;
    *(_QWORD *)v31 = -1LL;
    i = -2;
    *(_QWORD *)v29 = v17;
LABEL_5:
    v18 = *a4;
    v19 = i + 1;
    v35 = v19;
    if ( v15 >= v18 )
      break;
    if ( v15 < v6 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        71081,
        v18,
        *(_QWORD *)(*(_QWORD *)a2 + 176LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)a2 + 176LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21E000115A9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x115A9u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)a2 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)a2 + 176LL),
        71081LL);
    }
    if ( v17 + v15 > v18 )
    {
      v17 = v18 - v15;
      *(_QWORD *)v29 = v18 - v15;
    }
    v6 = v17 + v15;
    v20 = v17 + v15;
    v21 = &v30;
    v22 = v20 - v15;
    v30 = v22;
    if ( HIDWORD(v22) )
      v21 = (__int64 *)((char *)&v30 + 4);
    if ( *((_WORD *)v21 + 1) )
      v21 = (__int64 *)((char *)v21 + 2);
    if ( *((_BYTE *)v21 + 1) )
      v21 = (__int64 *)((char *)v21 + 1);
    if ( *(char *)v21 < 0 )
      LODWORD(v21) = (_DWORD)v21 + 1;
    v23 = 0;
    v24 = (_DWORD)v21 - ((unsigned int)&vars0 - 32) + 1;
    if ( v16 != -1 )
    {
      v25 = &v28;
      v14 = v16 - v9;
      v28 = v16 - v9;
      v26 = (unsigned __int64)(v16 - v9) >> 32;
      if ( v16 - v9 < 0 )
      {
        if ( (_DWORD)v26 != -1 )
          v25 = (__int64 *)((char *)&v28 + 4);
        if ( *((_WORD *)v25 + 1) != 0xFFFF )
          v25 = (__int64 *)((char *)v25 + 2);
        if ( *((_BYTE *)v25 + 1) != 0xFF )
          v25 = (__int64 *)((char *)v25 + 1);
        if ( *(char *)v25 < 0 )
          goto LABEL_26;
      }
      else
      {
        if ( (_DWORD)v26 )
          v25 = (__int64 *)((char *)&v28 + 4);
        if ( *((_WORD *)v25 + 1) )
          v25 = (__int64 *)((char *)v25 + 2);
        if ( *((_BYTE *)v25 + 1) )
          v25 = (__int64 *)((char *)v25 + 1);
        if ( *(char *)v25 >= 0 )
          goto LABEL_26;
      }
      LODWORD(v25) = (_DWORD)v25 + 1;
LABEL_26:
      v9 = v16;
      v23 = (_DWORD)v25 - (unsigned int)&v28 + 1;
      v10 = 0;
    }
    *v12++ = v24 + 16 * v23;
    if ( v24 )
    {
      do
      {
        *v12++ = v22;
        v22 >>= 8;
        --v24;
      }
      while ( v24 );
      v30 = v22;
    }
    if ( v23 )
    {
      do
      {
        *v12++ = v14;
        v14 >>= 8;
        --v23;
      }
      while ( v23 );
      v28 = v14;
    }
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a2, &v33, v19, &v32, (LONGLONG *)v31, (PLONGLONG)v29) )
    {
      v35 = 0;
      NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a2, &v33, 0xFFFFFFFF, &v32, (LONGLONG *)v31, (PLONGLONG)v29);
      if ( !NextNtfsMcbEntry )
        continue;
    }
    NextNtfsMcbEntry = 1;
    goto LABEL_2;
  }
  *v12 = 0;
  result = v10;
  *a4 = v6 - 1;
  return result;
}
