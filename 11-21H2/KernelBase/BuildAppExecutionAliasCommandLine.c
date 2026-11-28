/*
 * XREFs of BuildAppExecutionAliasCommandLine @ 0x18014A574
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 * Callees:
 *     StringCbCopyW @ 0x1800312A0 (StringCbCopyW.c)
 *     StringCbCatW @ 0x18008208C (StringCbCatW.c)
 *     StringCbCopyExW @ 0x18014B31C (StringCbCopyExW.c)
 */

wchar_t *__fastcall BuildAppExecutionAliasCommandLine(STRSAFE_LPCWSTR pszSrc, __int64 a2, void *a3)
{
  __int64 v3; // rax
  __int64 v6; // r9
  SIZE_T v7; // r14
  wchar_t *Heap; // rax
  wchar_t *v9; // rdi
  SIZE_T v10; // rdx
  SIZE_T v11; // rcx
  wchar_t *v12; // rax
  SIZE_T v13; // rax
  char *v14; // rcx
  SIZE_T v15; // r8
  __int64 v16; // rdx
  signed __int64 v17; // r9
  __int16 v18; // ax
  char *v19; // rax
  SIZE_T v20; // rsi
  wchar_t *v21; // rax
  STRSAFE_LPWSTR *v22; // r9
  size_t *v24; // [rsp+20h] [rbp-18h]
  DWORD v25; // [rsp+28h] [rbp-10h]

  v3 = -1LL;
  if ( *(_DWORD *)(a2 + 32) == 1 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( pszSrc[v6] );
    do
      ++v3;
    while ( *(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v3) );
    v7 = 2 * ((int)v3 + (int)v6) + 4;
    Heap = (wchar_t *)RtlAllocateHeap(a3, 0, v7);
    v9 = Heap;
    if ( Heap )
    {
      StringCbCopyW(Heap, v7, *(STRSAFE_LPCWSTR *)(a2 + 24));
      v10 = v7 >> 1;
      if ( (v7 >> 1) - 1 <= 0x7FFFFFFE )
      {
        v11 = v7 >> 1;
        v12 = v9;
        do
        {
          if ( !*v12 )
            break;
          ++v12;
          --v11;
        }
        while ( v11 );
        v13 = v11 ? v10 - v11 : 0LL;
        if ( v11 )
        {
          v14 = (char *)&v9[v13];
          v15 = v10 - v13;
          if ( v10 != v13 )
          {
            v16 = 2147483646LL;
            v17 = (char *)L" " - v14;
            do
            {
              if ( !v16 )
                break;
              v18 = *(_WORD *)&v14[v17];
              if ( !v18 )
                break;
              *(_WORD *)v14 = v18;
              --v16;
              v14 += 2;
              --v15;
            }
            while ( v15 );
          }
          v19 = v14 - 2;
          if ( v15 )
            v19 = v14;
          *(_WORD *)v19 = 0;
        }
      }
      StringCbCatW(v9, v7, pszSrc);
    }
  }
  else
  {
    do
      ++v3;
    while ( pszSrc[v3] );
    v20 = 2 * (int)v3 + 2;
    v21 = (wchar_t *)RtlAllocateHeap(a3, 0, v20);
    v9 = v21;
    if ( v21 )
      StringCbCopyExW(v21, v20, pszSrc, v22, v24, v25);
  }
  return v9;
}
