/*
 * XREFs of BuildAppExecutionAliasCommandLine @ 0x1800049D0
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     StringCbCopyExW @ 0x180004A68 (StringCbCopyExW.c)
 *     StringCbCatW @ 0x180072F74 (StringCbCatW.c)
 *     StringCbCopyW @ 0x180072FEC (StringCbCopyW.c)
 */

wchar_t *__fastcall BuildAppExecutionAliasCommandLine(STRSAFE_LPCWSTR pszSrc, __int64 a2, void *a3)
{
  __int64 v3; // rax
  SIZE_T v6; // rsi
  wchar_t *v7; // rax
  STRSAFE_LPWSTR *v8; // r9
  wchar_t *v9; // rdi
  __int64 v11; // r9
  SIZE_T v12; // r14
  wchar_t *Heap; // rax
  SIZE_T v14; // rdx
  SIZE_T v15; // rcx
  wchar_t *v16; // rax
  SIZE_T v17; // rax
  char *v18; // rcx
  SIZE_T v19; // r8
  __int64 v20; // rdx
  signed __int64 v21; // r9
  __int16 v22; // ax
  char *v23; // rax
  size_t *v24; // [rsp+20h] [rbp-18h]
  DWORD v25; // [rsp+28h] [rbp-10h]

  v3 = -1LL;
  if ( *(_DWORD *)(a2 + 32) == 1 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( pszSrc[v11] );
    do
      ++v3;
    while ( *(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v3) );
    v12 = 2 * ((int)v3 + (int)v11) + 4;
    Heap = (wchar_t *)RtlAllocateHeap(a3, 0, v12);
    v9 = Heap;
    if ( Heap )
    {
      StringCbCopyW(Heap, v12, *(STRSAFE_LPCWSTR *)(a2 + 24));
      v14 = v12 >> 1;
      if ( (v12 >> 1) - 1 <= 0x7FFFFFFE )
      {
        v15 = v12 >> 1;
        v16 = v9;
        do
        {
          if ( !*v16 )
            break;
          ++v16;
          --v15;
        }
        while ( v15 );
        v17 = v15 ? v14 - v15 : 0LL;
        if ( v15 )
        {
          v18 = (char *)&v9[v17];
          v19 = v14 - v17;
          if ( v14 != v17 )
          {
            v20 = 2147483646LL;
            v21 = (char *)L" " - v18;
            do
            {
              if ( !v20 )
                break;
              v22 = *(_WORD *)&v18[v21];
              if ( !v22 )
                break;
              *(_WORD *)v18 = v22;
              --v20;
              v18 += 2;
              --v19;
            }
            while ( v19 );
          }
          v23 = v18 - 2;
          if ( v19 )
            v23 = v18;
          *(_WORD *)v23 = 0;
        }
      }
      StringCbCatW(v9, v12, pszSrc);
    }
  }
  else
  {
    do
      ++v3;
    while ( pszSrc[v3] );
    v6 = 2 * (int)v3 + 2;
    v7 = (wchar_t *)RtlAllocateHeap(a3, 0, v6);
    v9 = v7;
    if ( v7 )
      StringCbCopyExW(v7, v6, pszSrc, v8, v24, v25);
  }
  return v9;
}
