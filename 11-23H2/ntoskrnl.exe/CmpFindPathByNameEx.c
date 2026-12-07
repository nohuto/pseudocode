/*
 * XREFs of CmpFindPathByNameEx
 * Callers:
 *     CmpFindPathByName
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 * Callees:
 *     CmpFindSubKeyByNameWithStatus
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlInitUnicodeString
 */

char __fastcall CmpFindPathByNameEx(
        __int64 a1,
        __m128i *a2,
        UNICODE_STRING *a3,
        int a4,
        unsigned int *a5,
        ULONG_PTR *a6)
{
  unsigned int *v6; // r12
  unsigned __int16 v7; // r14
  ULONG_PTR *v10; // rcx
  __m128i v11; // xmm0
  unsigned __int16 v12; // bx
  unsigned __int16 MaximumLength; // r15
  ULONG_PTR v15; // rsi
  unsigned int v16; // ecx
  wchar_t *Buffer; // rdi
  _BYTE *v18; // r13
  unsigned __int64 CellFlat; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // r12d
  unsigned __int64 v23; // rax
  ULONG_PTR *v24; // rax
  unsigned __int64 v25; // rax
  unsigned int v26[2]; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING v27; // [rsp+28h] [rbp-28h]
  __m128i v28; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v29; // [rsp+98h] [rbp+48h] BYREF
  UNICODE_STRING *v30; // [rsp+A0h] [rbp+50h]
  int v31; // [rsp+A8h] [rbp+58h]

  v31 = a4;
  v30 = a3;
  v6 = a5;
  v7 = 0;
  v28.m128i_i64[0] = 0LL;
  v26[0] = -1;
  *a5 = -1;
  v10 = a6;
  v26[1] = 0;
  *a6 = 0LL;
  if ( a3 )
  {
    RtlInitUnicodeString(a3, 0LL);
    a3 = v30;
    v10 = a6;
  }
  v11 = *a2;
  v12 = _mm_cvtsi128_si32(*a2);
  v27 = (UNICODE_STRING)v11;
  if ( v12 )
  {
    MaximumLength = v27.MaximumLength;
    if ( a1 )
    {
      v15 = *(_QWORD *)(a1 + 32);
      *v10 = v15;
      v16 = *(_DWORD *)(a1 + 40);
      Buffer = v27.Buffer;
      *v6 = v16;
    }
    else
    {
      v15 = CmpMasterHive;
      Buffer = v27.Buffer;
      v16 = *(_DWORD *)(*(_QWORD *)(CmpMasterHive + 64) + 36LL);
      do
      {
        if ( *Buffer != 92 )
        {
          break;
        }
        v12 -= 2;
        ++Buffer;
        MaximumLength -= 2;
        v27.Length = v12;
      }
      while ( v12 );
      v27.Buffer = Buffer;
      v27.MaximumLength = MaximumLength;
      if ( !v12 )
      {
        goto LABEL_20;
      }
      do
      {
        if ( *Buffer == 92 )
        {
          break;
        }
        v12 -= 2;
        ++Buffer;
        MaximumLength -= 2;
        v27.Length = v12;
      }
      while ( v12 );
      v27.Buffer = Buffer;
      v27.MaximumLength = MaximumLength;
    }
    while ( 1 )
    {
      if ( v12 )
      {
        do
        {
          if ( *Buffer != 92 )
          {
            break;
          }
          v12 -= 2;
          ++Buffer;
          MaximumLength -= 2;
          v27.Length = v12;
        }
        while ( v12 );
        v27.Buffer = Buffer;
        v27.MaximumLength = MaximumLength;
      }
LABEL_20:
      if ( a3 )
      {
        *a3 = v27;
      }
      if ( !v12 )
      {
        break;
      }
      v18 = (_BYTE *)(v15 + 140);
      if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v15, v16, v26);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v15, v16, (__int64)v26);
      }
      v20 = CellFlat;
      if ( !CellFlat )
      {
        return 0;
      }
      v28.m128i_i64[1] = (__int64)Buffer;
      v28.m128i_i16[0] = 0;
      do
      {
        if ( Buffer[(unsigned __int64)v7 >> 1] == 92 )
        {
          break;
        }
        v7 += 2;
      }
      while ( v7 < v12 );
      v28.m128i_i16[0] = v7;
      if ( (*(_BYTE *)(CellFlat + 2) & 2) != 0 )
      {
        v21 = v15;
        v15 = *(_QWORD *)(CellFlat + 36);
        v22 = *(_DWORD *)(CellFlat + 28);
        if ( (*v18 & 1) != 0 )
        {
          HvpReleaseCellFlat(v21, (__int64)v26);
        }
        else
        {
          HvpReleaseCellPaged(v21, v26);
        }
        if ( v15 != CmpMasterHive && v31 && (v31 & *(_DWORD *)(v15 + 4112)) == 0 )
        {
          return 0;
        }
        v23 = (*(_BYTE *)(v15 + 140) & 1) != 0 ? HvpGetCellFlat(v15, v22, v26) : HvpGetCellPaged(v15, v22, (__int64)v26);
        v20 = v23;
        if ( !v23 )
        {
          return 0;
        }
        v6 = a5;
      }
      v29 = 0;
      CmpFindSubKeyByNameWithStatus(v15, v20, &v28, &v29);
      if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v15, (__int64)v26);
      }
      else
      {
        HvpReleaseCellPaged(v15, v26);
      }
      v16 = v29;
      if ( v29 == -1 )
      {
        return 0;
      }
      v24 = a6;
      MaximumLength -= v7;
      v12 -= v7;
      *v6 = v29;
      v27.MaximumLength = MaximumLength;
      v27.Length = v12;
      *v24 = v15;
      v25 = v7;
      v7 = 0;
      Buffer += v25 >> 1;
      v27.Buffer = Buffer;
      if ( !v12 )
      {
        return 1;
      }
      a3 = v30;
    }
    return 1;
  }
  if ( a1 )
  {
    *v10 = *(_QWORD *)(a1 + 32);
    *v6 = *(_DWORD *)(a1 + 40);
    return 1;
  }
  return 0;
}
