/*
 * XREFs of NtfsGetSizeForMappingPairs @ 0x1C00F74A0
 * Callers:
 *     NtfsDeleteAttributeAllocation @ 0x1C011B340 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CE14 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C0201D14 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C02035EC (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E0F0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

__int64 __fastcall NtfsGetSizeForMappingPairs(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  char v5; // r12
  int v7; // ebx
  int v8; // r13d
  __int64 v9; // r15
  __int64 v10; // rsi
  char NextNtfsMcbEntry; // al
  LONGLONG v12; // r14
  ULONG v13; // r8d
  __int64 v14; // r10
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // r11
  __int64 *v19; // rax
  __int64 *v20; // rcx
  unsigned __int64 v21; // r9
  bool v22; // zf
  __int64 v24; // rax
  __int64 v25; // rax
  ULONG v26; // [rsp+50h] [rbp-31h] BYREF
  __int64 v27; // [rsp+58h] [rbp-29h] BYREF
  int v28[2]; // [rsp+60h] [rbp-21h] BYREF
  int v29[2]; // [rsp+68h] [rbp-19h] BYREF
  LONGLONG v30; // [rsp+70h] [rbp-11h] BYREF
  __int64 v31; // [rsp+78h] [rbp-9h] BYREF
  __int64 v32; // [rsp+80h] [rbp-1h]
  __int64 v33; // [rsp+88h] [rbp+7h]

  v30 = a3;
  v5 = 0;
  *(_QWORD *)v29 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  v7 = 0;
  v26 = 0;
  v8 = 0;
  v32 = 0LL;
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  v10 = 0x7FFFFFFFFFFFFFFELL;
  if ( a4 )
    v10 = *a4;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(a1, a3, (LONGLONG *)v29, (LONGLONG *)v28, 0LL, 0LL, &v31, &v26);
  v12 = a3;
LABEL_4:
  v13 = v26;
  v14 = *(_QWORD *)v28;
  v15 = *(_QWORD *)v29;
  v16 = v30;
  while ( 1 )
  {
    v17 = v9;
    if ( NextNtfsMcbEntry )
    {
      if ( !v5 && v15 != -1 )
      {
        if ( a3 + 0xFFFFFFFFLL <= v10 )
        {
          if ( v16 >= 0xFFFFFFFFLL )
            v10 = v16 - 1;
          else
            v10 = a3 + 4294967294LL;
        }
        v5 = 1;
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_45;
      v26 = -1;
      v16 = v12;
      v14 = v10 - v12 + 1;
      v30 = v12;
      v15 = -1LL;
      *(_QWORD *)v28 = v14;
      *(_QWORD *)v29 = -1LL;
      v13 = -1;
    }
    if ( v16 > v10 )
      break;
    if ( v14 + v16 > v10 )
    {
      v9 = v10 + 1;
      v24 = v16 + v14 - (v10 + 1);
      v18 = 1;
      v14 = v10 + 1 - v16;
      v33 = v24;
      *(_QWORD *)v28 = v14;
    }
    else
    {
      v26 = ++v13;
      v18 = 0;
    }
    v12 = v14 + v16;
    v19 = &v27;
    v27 = v14;
    if ( HIDWORD(v14) )
      v19 = (__int64 *)((char *)&v27 + 4);
    if ( *((_WORD *)v19 + 1) )
      v19 = (__int64 *)((char *)v19 + 2);
    if ( *((_BYTE *)v19 + 1) )
      v19 = (__int64 *)((char *)v19 + 1);
    if ( *(char *)v19 < 0 )
      LODWORD(v19) = (_DWORD)v19 + 1;
    v7 += (_DWORD)v19 - (unsigned int)&v27 + 2;
    if ( v15 != -1 )
    {
      v20 = &v27;
      v27 = v15 - v32;
      v21 = (unsigned __int64)(v15 - v32) >> 32;
      if ( v15 - v32 < 0 )
      {
        if ( (_DWORD)v21 != -1 )
          v20 = (__int64 *)((char *)&v27 + 4);
        if ( *((_WORD *)v20 + 1) != 0xFFFF )
          v20 = (__int64 *)((char *)v20 + 2);
        if ( *((_BYTE *)v20 + 1) != 0xFF )
          v20 = (__int64 *)((char *)v20 + 1);
        if ( *(char *)v20 < 0 )
          goto LABEL_27;
      }
      else
      {
        if ( (_DWORD)v21 )
          v20 = (__int64 *)((char *)&v27 + 4);
        if ( *((_WORD *)v20 + 1) )
          v20 = (__int64 *)((char *)v20 + 2);
        if ( *((_BYTE *)v20 + 1) )
          v20 = (__int64 *)((char *)v20 + 1);
        if ( *(char *)v20 >= 0 )
          goto LABEL_27;
      }
      LODWORD(v20) = (_DWORD)v20 + 1;
LABEL_27:
      v32 = v15;
      v7 += (_DWORD)v20 - (unsigned int)&v27 + 1;
      if ( !v5 )
      {
        v25 = a3 + 4294967294LL;
        v5 = 1;
        if ( a3 + 4294967294LL >= v10 )
          v25 = v10;
        v10 = v25;
      }
    }
    if ( v7 + 1 > a2 )
    {
      v9 = v16;
      v7 = v8;
      goto LABEL_45;
    }
    v8 = v7;
    if ( v18 )
    {
      v15 += v14;
      v16 += v14;
      v14 = v33;
      NextNtfsMcbEntry = 1;
      *(_QWORD *)v28 = v33;
      v30 = v12;
      *(_QWORD *)v29 = v15;
    }
    else
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, &v31, v13, &v30, (LONGLONG *)v29, (PLONGLONG)v28)
        || (v26 = 0,
            (NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a1, &v31, 0xFFFFFFFF, &v30, (LONGLONG *)v29, (PLONGLONG)v28)) != 0) )
      {
        NextNtfsMcbEntry = 1;
        goto LABEL_4;
      }
      v16 = v30;
      v15 = *(_QWORD *)v29;
      v13 = -1;
      v14 = *(_QWORD *)v28;
      v26 = -1;
    }
  }
  v22 = v9 == 0x7FFFFFFFFFFFFFFFLL;
  v9 = v10 + 1;
  if ( !v22 )
    v9 = v17;
LABEL_45:
  *a5 = v9;
  return (unsigned int)(v7 + 1);
}
