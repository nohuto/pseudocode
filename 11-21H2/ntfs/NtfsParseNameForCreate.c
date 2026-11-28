/*
 * XREFs of NtfsParseNameForCreate @ 0x1C014D67C
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00F7CA0 (NtfsFindStartingNode.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsParsePath @ 0x1C014D8B8 (NtfsParsePath.c)
 *     NtfsGetAttributeTypeCode @ 0x1C014DB9C (NtfsGetAttributeTypeCode.c)
 */

char __fastcall NtfsParseNameForCreate(
        __int64 a1,
        _UNICODE_STRING *a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6,
        _WORD *a7,
        _DWORD *a8)
{
  unsigned __int16 *v9; // rsi
  __int64 v11; // rax
  _WORD *v12; // rbx
  char v13; // di
  __int64 v14; // rcx
  int Length; // edx
  int v16; // r13d
  int v17; // r12d
  int v18; // eax
  char v19; // r8
  char result; // al
  _WORD *v21; // rdx
  unsigned __int16 v22; // cx
  __int16 v23; // r8
  __int16 v24; // cx
  __int16 v25; // dx
  __int16 v26; // cx
  int AttributeTypeCode; // eax
  const UNICODE_STRING *v28; // rsi
  const UNICODE_STRING *v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // [rsp+38h] [rbp-61h]
  int v32[4]; // [rsp+40h] [rbp-59h] BYREF
  int v33[32]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v35; // [rsp+F0h] [rbp+57h]

  v9 = a3;
  *(_OWORD *)v32 = 0LL;
  memset(v33, 0, 0x40uLL);
  v11 = *(_QWORD *)(a4 + 8);
  v12 = a7;
  v13 = 0;
  v31 = v11;
  v14 = *((_QWORD *)a5 + 1);
  *a7 = 0;
  v35 = v14;
  *a8 = 0;
  Length = a2->Length;
  v16 = *a5 - Length;
  v17 = *v9 - Length;
  if ( a2->Buffer[((unsigned __int64)a2->Length >> 1) - 1] == 58 )
    return 0;
  if ( !(_WORD)Length )
    goto LABEL_20;
  while ( 1 )
  {
    v18 = NtfsParsePath((int)a2, Length, (int)v32, (int)v33, a2);
    v19 = v33[0];
    if ( v18 >= 2 )
    {
      if ( v18 <= 3 )
        return 0;
      if ( v18 != 4 )
      {
        if ( v18 == 5 )
          return 0;
        goto LABEL_14;
      }
      if ( a2->Length || v13 )
        return 0;
      v21 = (_WORD *)*((_QWORD *)v9 + 1);
      if ( *v21 != 92 )
      {
        if ( *v21 != 58 )
          return 0;
        goto LABEL_14;
      }
      if ( v21[1] != 58 )
        return 0;
    }
    if ( !v18 )
      goto LABEL_15;
LABEL_14:
    if ( (v33[0] & 1) == 0 )
    {
LABEL_15:
      v22 = v32[0];
      goto LABEL_16;
    }
    v26 = v32[0];
    if ( LOWORD(v32[0]) > 2u || LOWORD(v32[0]) == 2 && **(_WORD **)&v32[2] != 92 )
      v26 = LOWORD(v32[0]) + 2;
    v22 = LOWORD(v33[2]) + v26;
    LOWORD(v32[0]) = v22;
LABEL_16:
    v17 += v22;
    v16 += v22;
    if ( !a2->Length )
      break;
    v28 = (const UNICODE_STRING *)&v33[10];
    v29 = (const UNICODE_STRING *)&v33[6];
    if ( (v33[0] & 4) == 0 )
      v28 = &NtfsEmptyString;
    if ( (v33[0] & 2) == 0 )
      v29 = &NtfsEmptyString;
    v30 = a1 + 96;
    if ( (v29->Length && !FsRtlAreNamesEqual(v29, &NtfsIndexAllocation, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL))
       || v28->Length && !FsRtlAreNamesEqual(v28, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL)))
      && (v29->Length && !FsRtlAreNamesEqual(v29, &NtfsBitmapString, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL))
       || v28->Length && !FsRtlAreNamesEqual(v28, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL)))
      && (!v29->Length
       || !FsRtlAreNamesEqual(v29, &NtfsAttrListString, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL))
       && (!v29->Length || !FsRtlAreNamesEqual(v29, &NtfsReparsePointString, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL)))) )
    {
      return 0;
    }
    v9 = a3;
    v13 = 1;
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v17 >> 1)) = 92;
    if ( v31 != v35 )
      *(_WORD *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1)) = 92;
    v17 += 2;
    v16 += 2;
    memmove((void *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v17 >> 1)), a2->Buffer, a2->Length);
    if ( v31 != v35 )
      memmove((void *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1)), a2->Buffer, a2->Length);
    a2->Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1));
  }
  v12 = a7;
  if ( (v33[0] & 4) != 0 )
    *(_OWORD *)a7 = *(_OWORD *)&v33[10];
  if ( (v19 & 2) != 0 )
  {
    *(_DWORD *)(a6 + 156) |= 0x8000u;
    AttributeTypeCode = NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), &v33[6]);
    *a8 = AttributeTypeCode;
    if ( AttributeTypeCode )
    {
      v23 = v33[6];
      *(_WORD *)(a6 + 66) = v33[6];
      goto LABEL_21;
    }
    return 0;
  }
LABEL_20:
  v23 = v33[6];
LABEL_21:
  *v9 = v17;
  *a5 = v16;
  v24 = *v9;
  *(_WORD *)a4 = *v9;
  if ( *v12 || (*(_DWORD *)(a6 + 156) & 0x8000) != 0 )
  {
    v25 = v24 + *v12 + 2;
    *(_WORD *)a4 = v25;
    if ( (*(_DWORD *)(a6 + 156) & 0x8000) != 0 )
      *(_WORD *)a4 = v23 + v25 + 2;
  }
  result = 1;
  *(_WORD *)(a6 + 64) = *v12;
  return result;
}
