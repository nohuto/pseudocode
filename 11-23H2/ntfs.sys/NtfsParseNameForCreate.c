/*
 * XREFs of NtfsParseNameForCreate
 * Callers:
 *     NtfsFindStartingNode
 * Callees:
 *     memmove
 *     memset
 *     NtfsGetAttributeTypeCode
 *     NtfsParsePath
 */

char __fastcall NtfsParseNameForCreate(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6,
        _WORD *a7,
        _DWORD *a8)
{
  __int64 v9; // rsi
  _WORD *v10; // rbx
  char v11; // di
  __int16 *v12; // r8
  __int64 v13; // rcx
  int v14; // edx
  int v15; // r13d
  int v16; // r12d
  __int16 **v17; // rsi
  int v18; // r8d
  char v19; // dl
  __int16 v20; // cx
  unsigned __int16 v21; // cx
  int AttributeTypeCode; // eax
  __int16 v23; // cx
  __int16 v24; // dx
  char result; // al
  __int16 v26; // ax
  const UNICODE_STRING *v27; // rsi
  const UNICODE_STRING *v28; // rbx
  __int64 v29; // rdi
  __int64 v30; // [rsp+38h] [rbp-61h]
  __int16 **v31; // [rsp+40h] [rbp-59h]
  int v32[4]; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v33[16]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v35; // [rsp+F0h] [rbp+57h]

  v9 = a4;
  *(_OWORD *)v32 = 0LL;
  memset(v33, 0, 0x40uLL);
  v10 = a7;
  v11 = 0;
  v12 = (__int16 *)a3;
  v30 = *(_QWORD *)(v9 + 8);
  v13 = *((_QWORD *)a5 + 1);
  *a7 = 0;
  v35 = v13;
  *a8 = 0;
  v14 = *a2;
  v15 = *a5 - v14;
  v16 = *a3 - v14;
  if ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * ((unsigned __int64)*a2 >> 1) - 2) == 58 )
  {
    return 0;
  }
  if ( (_WORD)v14 )
  {
    v17 = (__int16 **)(a3 + 4);
    while ( 1 )
    {
      v31 = v17;
      v18 = NtfsParsePath((__m128i *)a2, v14, (__int64)v32, (__int64)v33, (PUNICODE_STRING)a2);
      if ( v18 == 2 || v18 == 3 )
      {
        return 0;
      }
      v19 = v33[0];
      switch ( v18 )
      {
        case 4:
          if ( *a2 || v11 )
          {
            return 0;
          }
          v26 = **v17;
          if ( v26 != 92 )
          {
            if ( v26 != 58 )
            {
              return 0;
            }
            break;
          }
          if ( (*v17)[1] != 58 )
          {
            return 0;
          }
          break;
        case 5:
          return 0;
        case 0:
          goto LABEL_31;
      }
      if ( (v33[0] & 1) == 0 )
      {
LABEL_31:
        v21 = v32[0];
        goto LABEL_13;
      }
      v20 = v32[0];
      if ( LOWORD(v32[0]) > 2u || LOWORD(v32[0]) == 2 && **(_WORD **)&v32[2] != 92 )
      {
        v20 = LOWORD(v32[0]) + 2;
      }
      v21 = LOWORD(v33[1]) + v20;
      LOWORD(v32[0]) = v21;
LABEL_13:
      v16 += v21;
      v15 += v21;
      if ( !*a2 )
      {
        v10 = a7;
        if ( (v33[0] & 4) != 0 )
        {
          *(_OWORD *)a7 = *(_OWORD *)&v33[5];
        }
        if ( (v19 & 2) != 0 )
        {
          *(_DWORD *)(a6 + 156) |= 0x8000u;
          AttributeTypeCode = NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), (const UNICODE_STRING *)&v33[3]);
          *a8 = AttributeTypeCode;
          if ( !AttributeTypeCode )
          {
            return 0;
          }
          *(_WORD *)(a6 + 66) = v33[3];
        }
        v9 = a4;
        v12 = (__int16 *)a3;
        break;
      }
      v27 = (const UNICODE_STRING *)&v33[5];
      if ( (v33[0] & 4) == 0 )
      {
        v27 = &NtfsEmptyString;
      }
      if ( (v33[0] & 2) == 0 )
      {
        v28 = &NtfsEmptyString;
LABEL_43:
        v29 = a1 + 96;
LABEL_44:
        if ( !v27->Length || FsRtlAreNamesEqual(v27, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)v29 + 784LL)) )
        {
          goto LABEL_54;
        }
        goto LABEL_46;
      }
      v28 = (const UNICODE_STRING *)&v33[3];
      if ( !LOWORD(v33[3]) )
      {
        goto LABEL_43;
      }
      v29 = a1 + 96;
      if ( FsRtlAreNamesEqual(
             (PCUNICODE_STRING)&v33[3],
             &NtfsIndexAllocation,
             1u,
             *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL)) )
      {
        goto LABEL_44;
      }
LABEL_46:
      if ( (v28->Length && !FsRtlAreNamesEqual(v28, &NtfsBitmapString, 1u, *(PCWCH *)(*(_QWORD *)v29 + 784LL))
         || v27->Length && !FsRtlAreNamesEqual(v27, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)v29 + 784LL)))
        && (!v28->Length
         || !FsRtlAreNamesEqual(v28, &NtfsAttrListString, 1u, *(PCWCH *)(*(_QWORD *)v29 + 784LL))
         && (!v28->Length || !FsRtlAreNamesEqual(v28, &NtfsReparsePointString, 1u, *(PCWCH *)(*(_QWORD *)v29 + 784LL)))) )
      {
        return 0;
      }
LABEL_54:
      v17 = v31;
      v11 = 1;
      (*v31)[(unsigned __int64)v16 >> 1] = 92;
      if ( v30 != v35 )
      {
        *(_WORD *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v15 >> 1)) = 92;
      }
      v16 += 2;
      v15 += 2;
      memmove(&(*v31)[(unsigned __int64)v16 >> 1], *((const void **)a2 + 1), *a2);
      if ( v30 != v35 )
      {
        memmove((void *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v15 >> 1)), *((const void **)a2 + 1), *a2);
      }
      *((_QWORD *)a2 + 1) = *((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v15 >> 1);
    }
  }
  *v12 = v16;
  *a5 = v15;
  v23 = *v12;
  *(_WORD *)v9 = *v12;
  if ( *v10 || (*(_DWORD *)(a6 + 156) & 0x8000) != 0 )
  {
    v24 = v23 + *v10 + 2;
    *(_WORD *)v9 = v24;
    if ( (*(_DWORD *)(a6 + 156) & 0x8000) != 0 )
    {
      *(_WORD *)v9 = LOWORD(v33[3]) + v24 + 2;
    }
  }
  result = 1;
  *(_WORD *)(a6 + 64) = *v10;
  return result;
}
