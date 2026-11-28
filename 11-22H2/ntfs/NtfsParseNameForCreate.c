/*
 * XREFs of NtfsParseNameForCreate @ 0x1C015F86C
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsParsePath @ 0x1C015FAC4 (NtfsParsePath.c)
 *     NtfsGetAttributeTypeCode @ 0x1C015FD9C (NtfsGetAttributeTypeCode.c)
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
  __int64 v9; // rsi
  _WORD *v10; // rbx
  char v11; // di
  __int16 *v12; // r8
  __int64 v13; // rcx
  int Length; // edx
  int v15; // r13d
  int v16; // r12d
  __int16 **v17; // rsi
  unsigned int v18; // eax
  __int64 v19; // r8
  char v20; // dl
  __int16 v21; // cx
  unsigned __int16 v22; // cx
  int AttributeTypeCode; // eax
  __int16 v24; // cx
  __int16 v25; // dx
  char result; // al
  __int16 v27; // ax
  const UNICODE_STRING *v28; // rsi
  const UNICODE_STRING *v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // [rsp+38h] [rbp-61h]
  __int16 **v32; // [rsp+40h] [rbp-59h]
  int v33[4]; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v34[16]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v36; // [rsp+F0h] [rbp+57h]

  v9 = a4;
  *(_OWORD *)v33 = 0LL;
  memset(v34, 0, 0x40uLL);
  v10 = a7;
  v11 = 0;
  v12 = (__int16 *)a3;
  v31 = *(_QWORD *)(v9 + 8);
  v13 = *((_QWORD *)a5 + 1);
  *a7 = 0;
  v36 = v13;
  *a8 = 0;
  Length = a2->Length;
  v15 = *a5 - Length;
  v16 = *a3 - Length;
  if ( a2->Buffer[((unsigned __int64)a2->Length >> 1) - 1] == 58 )
    return 0;
  if ( (_WORD)Length )
  {
    v17 = (__int16 **)(a3 + 4);
    while ( 1 )
    {
      v32 = v17;
      v18 = NtfsParsePath((int)a2, Length, (int)v33, (int)v34, a2);
      v19 = v18;
      if ( v18 == 2 || v18 == 3 )
        return 0;
      v20 = v34[0];
      if ( v18 == 4 )
      {
        if ( a2->Length || v11 )
          return 0;
        v27 = **v17;
        if ( v27 != 92 )
        {
          if ( v27 != 58 )
            return 0;
          goto LABEL_9;
        }
        if ( (*v17)[1] != 58 )
          return 0;
      }
      else if ( v18 == 5 )
      {
        return 0;
      }
      if ( !(_DWORD)v19 )
        goto LABEL_31;
LABEL_9:
      if ( (v34[0] & 1) == 0 )
      {
LABEL_31:
        v22 = v33[0];
        goto LABEL_13;
      }
      v21 = v33[0];
      if ( LOWORD(v33[0]) > 2u || LOWORD(v33[0]) == 2 && **(_WORD **)&v33[2] != 92 )
        v21 = LOWORD(v33[0]) + 2;
      v22 = LOWORD(v34[1]) + v21;
      LOWORD(v33[0]) = v22;
LABEL_13:
      v16 += v22;
      v15 += v22;
      if ( !a2->Length )
      {
        v10 = a7;
        if ( (v34[0] & 4) != 0 )
          *(_OWORD *)a7 = *(_OWORD *)&v34[5];
        if ( (v20 & 2) != 0 )
        {
          *(_DWORD *)(a6 + 156) |= 0x8000u;
          AttributeTypeCode = NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), &v34[3], v19, 0LL);
          *a8 = AttributeTypeCode;
          if ( !AttributeTypeCode )
            return 0;
          *(_WORD *)(a6 + 66) = v34[3];
        }
        v9 = a4;
        v12 = (__int16 *)a3;
        break;
      }
      v28 = (const UNICODE_STRING *)&v34[5];
      if ( (v34[0] & 4) == 0 )
        v28 = &NtfsEmptyString;
      if ( (v34[0] & 2) == 0 )
      {
        v29 = &NtfsEmptyString;
LABEL_43:
        v30 = a1 + 96;
LABEL_44:
        if ( !v28->Length || FsRtlAreNamesEqual(v28, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL)) )
          goto LABEL_54;
        goto LABEL_46;
      }
      v29 = (const UNICODE_STRING *)&v34[3];
      if ( !LOWORD(v34[3]) )
        goto LABEL_43;
      v30 = a1 + 96;
      if ( FsRtlAreNamesEqual(
             (PCUNICODE_STRING)&v34[3],
             &NtfsIndexAllocation,
             1u,
             *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL)) )
      {
        goto LABEL_44;
      }
LABEL_46:
      if ( (v29->Length && !FsRtlAreNamesEqual(v29, &NtfsBitmapString, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL))
         || v28->Length && !FsRtlAreNamesEqual(v28, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL)))
        && (!v29->Length
         || !FsRtlAreNamesEqual(v29, &NtfsAttrListString, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL))
         && (!v29->Length || !FsRtlAreNamesEqual(v29, &NtfsReparsePointString, 1u, *(PCWCH *)(*(_QWORD *)v30 + 784LL)))) )
      {
        return 0;
      }
LABEL_54:
      v17 = v32;
      v11 = 1;
      (*v32)[(unsigned __int64)v16 >> 1] = 92;
      if ( v31 != v36 )
        *(_WORD *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v15 >> 1)) = 92;
      v16 += 2;
      v15 += 2;
      memmove(&(*v32)[(unsigned __int64)v16 >> 1], a2->Buffer, a2->Length);
      if ( v31 != v36 )
        memmove((void *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v15 >> 1)), a2->Buffer, a2->Length);
      a2->Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v15 >> 1));
    }
  }
  *v12 = v16;
  *a5 = v15;
  v24 = *v12;
  *(_WORD *)v9 = *v12;
  if ( *v10 || (*(_DWORD *)(a6 + 156) & 0x8000) != 0 )
  {
    v25 = v24 + *v10 + 2;
    *(_WORD *)v9 = v25;
    if ( (*(_DWORD *)(a6 + 156) & 0x8000) != 0 )
      *(_WORD *)v9 = LOWORD(v34[3]) + v25 + 2;
  }
  result = 1;
  *(_WORD *)(a6 + 64) = *v10;
  return result;
}
