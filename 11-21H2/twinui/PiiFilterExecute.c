/*
 * XREFs of PiiFilterExecute @ 0x180424444
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180182344 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?GetValue@RtlNameValueArray@@QEBAPEBG_K@Z @ 0x180424310 (-GetValue@RtlNameValueArray@@QEBAPEBG_K@Z.c)
 *     ?ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z @ 0x180424358 (-ReplaceStringStartInPlace@@YAJPEAG_KPEBG1@Z.c)
 *     AslPathClean @ 0x1804246FC (AslPathClean.c)
 */

__int64 __fastcall PiiFilterExecute(_WORD *a1, __int64 a2, unsigned __int64 *a3, void *a4)
{
  __int64 result; // rax
  unsigned __int64 v7; // rax
  unsigned int v8; // r14d
  unsigned __int64 v9; // rbp
  const wchar_t **v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  const wchar_t *v13; // rdx
  size_t v14; // rdi
  const unsigned __int16 *Value; // rax
  wchar_t *i; // rax
  wchar_t *v17; // rdi
  wchar_t *v18; // rax
  char *v19; // rdi
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned int v22; // r14d
  unsigned __int64 v23; // rdi
  _QWORD *v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rbp
  const unsigned __int16 *v28; // rdi
  const wchar_t *v29; // r9
  unsigned __int16 *v30; // rax
  __int16 v31; // cx
  int v32; // edx

  result = AslPathClean(a4, a1);
  if ( (int)result < 0 )
  {
LABEL_44:
    *a1 = 0;
    return result;
  }
  _wcslwr(a1);
  v7 = a3[2];
  v8 = 0;
  if ( v7 )
  {
    v9 = 0LL;
    do
    {
      v10 = 0LL;
      if ( v9 < v7 )
      {
        v11 = a3[1] * v9;
        if ( !is_mul_ok(a3[1], v9) || (v12 = a3[5], v10 = (const wchar_t **)(v12 + v11), v12 + v11 < v12) )
          v10 = 0LL;
      }
      v13 = *v10;
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( !wcsncmp(a1, v13, v14) && (a1[v14] == 92 || !a1[v14]) )
      {
        Value = RtlNameValueArray::GetValue((RtlNameValueArray *)a3, v9);
        result = ReplaceStringStartInPlace(a1, 0x104uLL, Value, v14);
        if ( (int)result < 0 )
          goto LABEL_44;
      }
      v7 = a3[2];
      v9 = ++v8;
    }
    while ( v8 < v7 );
  }
  for ( i = wcsstr(a1, L"\\users\\"); i; i = wcsstr(a1, L"\\users\\") )
  {
    v17 = i + 7;
    v18 = wcschr(i + 7, 0x5Cu);
    v19 = (char *)(v17 - 1);
    if ( v18 )
    {
      v20 = (unsigned __int64)((char *)v18 - v19 + 1) >> 1;
      if ( v19 > (char *)v18 )
        v20 = 0LL;
      if ( v20 )
      {
        while ( v20 )
        {
          *(_WORD *)v19 = 120;
          v19 += 2;
          --v20;
        }
      }
    }
    else
    {
      while ( *(_WORD *)v19 )
      {
        *(_WORD *)v19 = 120;
        v19 += 2;
      }
    }
  }
  v21 = a3[8];
  v22 = 0;
  if ( v21 )
  {
    v23 = 0LL;
    do
    {
      v24 = 0LL;
      if ( v23 < v21 )
      {
        v25 = a3[7] * v23;
        if ( !is_mul_ok(a3[7], v23) || (v26 = a3[11], v24 = (_QWORD *)(v26 + v25), v26 + v25 < v26) )
          v24 = 0LL;
      }
      v27 = -1LL;
      do
        ++v27;
      while ( *(_WORD *)(*v24 + 2 * v27) );
      v28 = RtlNameValueArray::GetValue((RtlNameValueArray *)(a3 + 6), v23);
      v30 = wcsstr(a1, v29);
      if ( v30 )
      {
        result = ReplaceStringStartInPlace(v30, 260 - (a1 - v30), v28, v27);
        if ( (int)result < 0 )
          goto LABEL_44;
      }
      v21 = a3[8];
      v23 = ++v22;
    }
    while ( v22 < v21 );
  }
  if ( (unsigned __int16)(*a1 - 97) <= 0x19u && a1[1] == 58 )
  {
    v31 = a1[2];
    v32 = 0;
    while ( v31 )
    {
      a1[v32++] = v31;
      v31 = a1[v32 + 2];
    }
    a1[v32] = 0;
  }
  return 0LL;
}
