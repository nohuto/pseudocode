/*
 * XREFs of NtfsConstructFilePath @ 0x1C0058EEC
 * Callers:
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 * Callees:
 *     NtfsFileNameViaLcb @ 0x1C005ECA4 (NtfsFileNameViaLcb.c)
 *     NtfsLookupNameLengthViaLcb @ 0x1C005F120 (NtfsLookupNameLengthViaLcb.c)
 *     NtfsReleaseFcbTable @ 0x1C01344C4 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0179124 (NtfsAcquireFcbTableShared.c)
 */

char __fastcall NtfsConstructFilePath(__int64 a1, _UNICODE_STRING *a2, _QWORD *a3, __int64 a4, char *a5)
{
  __int64 v5; // r9
  __int64 v6; // r15
  int Length; // esi
  const UNICODE_STRING *v8; // rbx
  const UNICODE_STRING *v9; // r13
  char v10; // r11
  char *v11; // r12
  _WORD *v12; // rax
  char v13; // di
  __int64 v14; // r14
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // r10
  __int64 v20; // rdx
  unsigned int v21; // esi
  unsigned int v22; // eax
  WCHAR *PoolWithTag; // rax
  WCHAR *v24; // r12
  bool v25; // zf
  unsigned int v26; // esi
  __int64 v27; // rcx
  char v29; // [rsp+20h] [rbp-88h]
  char v30; // [rsp+21h] [rbp-87h]
  char v31; // [rsp+22h] [rbp-86h] BYREF
  char v32; // [rsp+23h] [rbp-85h] BYREF
  int v33; // [rsp+24h] [rbp-84h]
  const UNICODE_STRING *v34; // [rsp+28h] [rbp-80h]
  __int64 v35; // [rsp+30h] [rbp-78h]
  __int64 v36; // [rsp+38h] [rbp-70h]
  const UNICODE_STRING *v37; // [rsp+40h] [rbp-68h]
  __int64 v38; // [rsp+48h] [rbp-60h]
  __int64 v39; // [rsp+50h] [rbp-58h]
  __int64 v40; // [rsp+58h] [rbp-50h]
  _OWORD Buffer[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v42; // [rsp+B0h] [rbp+8h]
  _QWORD *v44; // [rsp+C0h] [rbp+18h]
  char v45; // [rsp+C8h] [rbp+20h]

  v44 = a3;
  v42 = a1;
  v5 = a1;
  v6 = 0LL;
  v36 = 0LL;
  Length = 0;
  v33 = 0;
  v8 = 0LL;
  v34 = 0LL;
  v9 = 0LL;
  v37 = 0LL;
  v10 = 0;
  v45 = 0;
  v31 = 0;
  LOBYTE(a1) = 0;
  v29 = 0;
  v11 = &v31;
  if ( a5 )
    v11 = a5;
  a2->Buffer = 0LL;
  *(_DWORD *)&a2->Length = 0;
  v12 = *(_WORD **)(v5 + 104);
  if ( !v12 || *v12 != 6 )
  {
    *v11 = 0;
    goto LABEL_55;
  }
  v13 = 1;
  *v11 = 1;
  a1 = *(_QWORD *)(*(_QWORD *)(v5 + 104) + 184LL);
  v35 = a1;
  v38 = a1;
  v14 = *(_QWORD *)(a1 + 48);
  v39 = v14;
  v15 = v14;
  v40 = v14;
  if ( a3 )
  {
    Buffer[0] = 0LL;
    *(_QWORD *)&Buffer[0] = *a3;
    NtfsAcquireFcbTableShared(a1, *(_QWORD *)(v5 + 96));
    v16 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v42 + 96) + 1344LL), Buffer);
    if ( v16 )
    {
      v36 = v16[1];
      _InterlockedAdd((volatile signed __int32 *)(v36 + 28), 1u);
      v29 = 1;
      v6 = v36;
      v35 = v38;
      v14 = v39;
      Length = v33;
      v8 = v34;
      v9 = v37;
    }
    NtfsReleaseFcbTable(v17, *(_QWORD *)(v42 + 96));
    a3 = v44;
    a1 = v35;
    v5 = v42;
    v10 = 0;
    v15 = v40;
  }
  if ( !v6 )
  {
    if ( !a3 )
      goto LABEL_25;
    v18 = *(unsigned int *)a3;
LABEL_12:
    if ( (unsigned int)v18 < 0xC )
    {
      v8 = (const UNICODE_STRING *)((char *)&NtfsSystemFiles + 16 * v18);
LABEL_24:
      v34 = v8;
      goto LABEL_25;
    }
    v8 = (const UNICODE_STRING *)&NtfsSystemFiles;
    v34 = (const UNICODE_STRING *)&NtfsSystemFiles;
    *v11 = 0;
    goto LABEL_25;
  }
  if ( *(_QWORD *)(v6 + 48) != v6 + 48 )
  {
    v10 = 1;
    v45 = 1;
    goto LABEL_25;
  }
  v18 = *(unsigned int *)(v6 + 8);
  if ( (unsigned int)v18 < 0x10 )
    goto LABEL_12;
  if ( !v14 || (v19 = *(_BYTE *)(v5 + 28), v5 = 0LL, !v19) && (*(_DWORD *)(a1 + 16) & 0x2000) != 0 )
  {
LABEL_23:
    v8 = 0LL;
    goto LABEL_24;
  }
  a1 = v14 + 88;
  a3 = (_QWORD *)*(unsigned __int16 *)(v14 + 88);
  if ( (_WORD)a3 )
  {
    v20 = v15 + 64;
  }
  else
  {
    v20 = v14 + 64;
    if ( !*(_QWORD *)(v14 + 64) || v19 )
      goto LABEL_23;
  }
  v25 = (_WORD)a3 == 0;
  if ( (_WORD)a3 )
  {
    if ( **(_WORD **)(v14 + 96) == 92 )
    {
      v8 = (const UNICODE_STRING *)(v14 + 88);
      v34 = (const UNICODE_STRING *)(v14 + 88);
      goto LABEL_25;
    }
    v25 = (_WORD)a3 == 0;
  }
  if ( !v25 )
    v8 = (const UNICODE_STRING *)(v14 + 88);
  v34 = v8;
  if ( *(_QWORD *)v20 && *(_WORD *)(*(_QWORD *)v20 + 88LL) )
  {
    v9 = (const UNICODE_STRING *)(*(_QWORD *)v20 + 88LL);
    v37 = v9;
  }
LABEL_25:
  if ( v8 )
  {
    Length = v8->Length;
    v33 = Length;
  }
  if ( v9 )
  {
    Length += v9->Length;
    v33 = Length;
  }
  if ( v10 )
  {
    v32 = 0;
    Length += NtfsLookupNameLengthViaLcb(v6, &v32, a3, v5);
    v33 = Length;
  }
  if ( !Length )
    goto LABEL_53;
  v21 = Length + 2;
  v33 = v21;
  v22 = v21;
  LODWORD(v35) = v21;
  if ( v21 > 0xFFFF )
  {
    LOWORD(v21) = -2;
    v33 = 65534;
    v22 = 65534;
    LODWORD(v35) = 65534;
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v22, 0x4E46744Eu);
  v24 = PoolWithTag;
  if ( PoolWithTag )
  {
    a2->Buffer = PoolWithTag;
    a2->MaximumLength = v21;
    a2->Length = 0;
    v26 = v35 - 2;
    v33 = v35 - 2;
    if ( v9 )
      RtlAppendUnicodeStringToString(a2, v9);
    if ( v8 )
      RtlAppendUnicodeStringToString(a2, v8);
    if ( v45 )
    {
      NtfsFileNameViaLcb(v6, v24, v26, v26);
      a2->Length = v26;
    }
LABEL_53:
    v30 = 1;
    v5 = v42;
    LOBYTE(a1) = v29;
    goto LABEL_56;
  }
  v5 = v42;
  LOBYTE(a1) = v29;
LABEL_55:
  v30 = 0;
  v13 = 0;
LABEL_56:
  if ( (_BYTE)a1 )
  {
    NtfsAcquireFcbTableShared(a1, *(_QWORD *)(v5 + 96));
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 28));
    NtfsReleaseFcbTable(v27, *(_QWORD *)(v42 + 96));
    return v30;
  }
  return v13;
}
