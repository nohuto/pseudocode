/*
 * XREFs of NtfsConstructFilePath
 * Callers:
 *     NtfsAttachRepairInfoPriv
 * Callees:
 *     NtfsAcquireFcbTableShared
 *     NtfsFileNameViaLcb
 *     NtfsLookupNameLengthViaLcb
 *     NtfsReleaseFcbTable
 */

char __fastcall NtfsConstructFilePath(__int64 a1, UNICODE_STRING *a2, _QWORD *a3, __int64 a4, char *a5)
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
  __int16 v20; // r8
  __int64 v21; // rdx
  unsigned int v22; // esi
  unsigned int v23; // eax
  _WORD *PoolWithTag; // rax
  _WORD *v25; // r12
  bool v26; // zf
  unsigned int v27; // esi
  __int64 v28; // rcx
  char v30; // [rsp+20h] [rbp-88h]
  char v31; // [rsp+21h] [rbp-87h]
  char v32; // [rsp+22h] [rbp-86h] BYREF
  char v33; // [rsp+23h] [rbp-85h] BYREF
  int v34; // [rsp+24h] [rbp-84h]
  const UNICODE_STRING *v35; // [rsp+28h] [rbp-80h]
  __int64 v36; // [rsp+30h] [rbp-78h]
  __int64 v37; // [rsp+38h] [rbp-70h]
  const UNICODE_STRING *v38; // [rsp+40h] [rbp-68h]
  __int64 v39; // [rsp+48h] [rbp-60h]
  __int64 v40; // [rsp+50h] [rbp-58h]
  __int64 v41; // [rsp+58h] [rbp-50h]
  _OWORD Buffer[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v43; // [rsp+B0h] [rbp+8h]
  _QWORD *v45; // [rsp+C0h] [rbp+18h]
  char v46; // [rsp+C8h] [rbp+20h]

  v45 = a3;
  v43 = a1;
  v5 = a1;
  v6 = 0LL;
  v37 = 0LL;
  Length = 0;
  v34 = 0;
  v8 = 0LL;
  v35 = 0LL;
  v9 = 0LL;
  v38 = 0LL;
  v10 = 0;
  v46 = 0;
  v32 = 0;
  LOBYTE(a1) = 0;
  v30 = 0;
  v11 = &v32;
  if ( a5 )
  {
    v11 = a5;
  }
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
  v36 = a1;
  v39 = a1;
  v14 = *(_QWORD *)(a1 + 48);
  v40 = v14;
  v15 = v14;
  v41 = v14;
  if ( a3 )
  {
    Buffer[0] = 0LL;
    *(_QWORD *)&Buffer[0] = *a3;
    NtfsAcquireFcbTableShared(a1, *(_QWORD *)(v5 + 96));
    v16 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v43 + 96) + 1344LL), Buffer);
    if ( v16 )
    {
      v37 = v16[1];
      _InterlockedAdd((volatile signed __int32 *)(v37 + 28), 1u);
      v30 = 1;
      v6 = v37;
      v36 = v39;
      v14 = v40;
      Length = v34;
      v8 = v35;
      v9 = v38;
    }
    NtfsReleaseFcbTable(v17, *(_QWORD *)(v43 + 96));
    a3 = v45;
    a1 = v36;
    v5 = v43;
    v10 = 0;
    v15 = v41;
  }
  if ( !v6 )
  {
    if ( !a3 )
    {
      goto LABEL_25;
    }
    v18 = *(unsigned int *)a3;
LABEL_12:
    if ( (unsigned int)v18 < 0xC )
    {
      v8 = (const UNICODE_STRING *)((char *)&NtfsSystemFiles + 16 * v18);
LABEL_24:
      v35 = v8;
      goto LABEL_25;
    }
    v8 = (const UNICODE_STRING *)&NtfsSystemFiles;
    v35 = (const UNICODE_STRING *)&NtfsSystemFiles;
    *v11 = 0;
    goto LABEL_25;
  }
  if ( *(_QWORD *)(v6 + 48) != v6 + 48 )
  {
    v10 = 1;
    v46 = 1;
    goto LABEL_25;
  }
  v18 = *(unsigned int *)(v6 + 8);
  if ( (unsigned int)v18 < 0x10 )
  {
    goto LABEL_12;
  }
  if ( !v14 || (v19 = *(_BYTE *)(v5 + 28)) == 0 && (*(_DWORD *)(a1 + 16) & 0x2000) != 0 )
  {
LABEL_23:
    v8 = 0LL;
    goto LABEL_24;
  }
  a1 = v14 + 88;
  v20 = *(_WORD *)(v14 + 88);
  if ( v20 )
  {
    v21 = v15 + 64;
  }
  else
  {
    v21 = v14 + 64;
    if ( !*(_QWORD *)(v14 + 64) || v19 )
    {
      goto LABEL_23;
    }
  }
  v26 = v20 == 0;
  if ( v20 )
  {
    if ( **(_WORD **)(v14 + 96) == 92 )
    {
      v8 = (const UNICODE_STRING *)(v14 + 88);
      v35 = (const UNICODE_STRING *)(v14 + 88);
      goto LABEL_25;
    }
    v26 = v20 == 0;
  }
  if ( !v26 )
  {
    v8 = (const UNICODE_STRING *)(v14 + 88);
  }
  v35 = v8;
  if ( *(_QWORD *)v21 && *(_WORD *)(*(_QWORD *)v21 + 88LL) )
  {
    v9 = (const UNICODE_STRING *)(*(_QWORD *)v21 + 88LL);
    v38 = v9;
  }
LABEL_25:
  if ( v8 )
  {
    Length = v8->Length;
    v34 = Length;
  }
  if ( v9 )
  {
    Length += v9->Length;
    v34 = Length;
  }
  if ( v10 )
  {
    v33 = 0;
    Length += NtfsLookupNameLengthViaLcb(v6, &v33);
    v34 = Length;
  }
  if ( !Length )
  {
    goto LABEL_53;
  }
  v22 = Length + 2;
  v34 = v22;
  v23 = v22;
  LODWORD(v36) = v22;
  if ( v22 > 0xFFFF )
  {
    LOWORD(v22) = -2;
    v34 = 65534;
    v23 = 65534;
    LODWORD(v36) = 65534;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, v23, 'NFtN');
  v25 = PoolWithTag;
  if ( PoolWithTag )
  {
    a2->Buffer = PoolWithTag;
    a2->MaximumLength = v22;
    a2->Length = 0;
    v27 = v36 - 2;
    v34 = v36 - 2;
    if ( v9 )
    {
      RtlAppendUnicodeStringToString(a2, v9);
    }
    if ( v8 )
    {
      RtlAppendUnicodeStringToString(a2, v8);
    }
    if ( v46 )
    {
      NtfsFileNameViaLcb(v6, v25, v27, v27);
      a2->Length = v27;
    }
LABEL_53:
    v31 = 1;
    v5 = v43;
    LOBYTE(a1) = v30;
    goto LABEL_56;
  }
  v5 = v43;
  LOBYTE(a1) = v30;
LABEL_55:
  v31 = 0;
  v13 = 0;
LABEL_56:
  if ( (_BYTE)a1 )
  {
    NtfsAcquireFcbTableShared(a1, *(_QWORD *)(v5 + 96));
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 28));
    NtfsReleaseFcbTable(v28, *(_QWORD *)(v43 + 96));
    return v31;
  }
  return v13;
}
