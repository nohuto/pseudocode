/*
 * XREFs of MiInitializeMdlOneNodeBatchPages
 * Callers:
 *     MiInitializeMdlBatchPages
 * Callees:
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiCreatePageChains
 *     MiDereferencePageChains
 *     MiInsertMdlPageNeedsZero
 *     MiPfnBestZeroAttribute
 *     MiSearchNumaNodeTable
 *     MiUpdateCacheAttributeListsForPage
 *     MiZeroAndConvertPage
 *     MiZeroInParallel
 */

void __fastcall MiInitializeMdlOneNodeBatchPages(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r13
  int v4; // ebp
  __int64 v5; // r12
  unsigned int v6; // ebx
  _QWORD *v7; // r15
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // r14
  int v13; // ebp
  char *v14; // r15
  int v15; // ecx
  int v16; // r8d
  volatile signed __int32 *v17; // r14
  int v18; // ebx
  _QWORD *v19; // rax
  char *PageChains; // rax
  unsigned __int64 v21; // rsi
  __int64 v22; // rcx
  int v23; // eax
  char v24; // [rsp+20h] [rbp-A8h]
  char v25; // [rsp+40h] [rbp-88h]
  char *v26; // [rsp+48h] [rbp-80h]
  __int64 v27; // [rsp+50h] [rbp-78h]
  unsigned __int64 v28; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int64 v29; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-58h] BYREF
  __int64 v32; // [rsp+78h] [rbp-50h]
  _QWORD *v34; // [rsp+D8h] [rbp+10h]
  __int64 v35; // [rsp+E0h] [rbp+18h]
  int v36; // [rsp+E8h] [rbp+20h]

  v35 = a3;
  v34 = a2;
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD *)(a1 + 56);
  v5 = a3;
  v6 = *(_DWORD *)(a1 + 80);
  v7 = a2;
  v25 = v4;
  v36 = v6;
  v32 = v3;
  v27 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  v31 = 0LL;
  if ( !a3 )
  {
    return;
  }
  v8 = 0xAAAAAAAAAAAAAAABuLL;
  v9 = 0xFFFFDE0000000022uLL;
  v10 = 0xFFFFDE0000000010uLL;
  do
  {
    v11 = 48LL * *v7 - 0x220000000000LL;
    if ( !v3 )
    {
      goto LABEL_11;
    }
    v12 = v3;
    v13 = v4 & 1;
    v14 = v26;
    do
    {
      if ( v13
        || (*(_DWORD *)(v11 + 16) & 0x3E0LL) == 0
        && ((v15 = *(unsigned __int8 *)(v11 + 34) >> 6, v15 == v6)
         || ((unsigned __int8)((1 << v15) | (1 << v6)) & (unsigned __int8)byte_140C65C58) == 0) )
      {
        v16 = 0;
        if ( *(unsigned __int8 *)(v11 + 34) >> 6 == v6 )
        {
          goto LABEL_9;
        }
      }
      else
      {
        if ( !v14 )
        {
          v18 = 1;
          if ( (v25 & 8) != 0 )
          {
            v18 = 5;
          }
          v19 = MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((v11 + 0x220000000000LL) >> 4));
          PageChains = MiCreatePageChains(*(_QWORD *)a1, *((_DWORD *)v19 + 2), v36);
          v14 = PageChains;
          if ( !PageChains )
          {
            v22 = *(unsigned __int8 *)(v11 + 34);
            LOBYTE(v22) = v22 & 0xC0;
            if ( (_BYTE)v22 == 0xC0 )
            {
              v23 = MiPfnBestZeroAttribute(v11, v36);
              MiChangePageAttribute(v11, v23, 0);
            }
            v24 = v18;
            v6 = v36;
            MiZeroAndConvertPage(v22, v11, 3u, v36, v24);
            goto LABEL_21;
          }
          *((_DWORD *)PageChains + 4) = v18;
          v6 = v36;
        }
        MiInsertMdlPageNeedsZero(v14, v11, 1LL);
        ++v27;
        v16 = 1;
      }
      MiUpdateCacheAttributeListsForPage(
        v11,
        v6,
        v16,
        (__int64 *)&v29,
        (__int64 *)&v30,
        (__int64 *)&v28,
        (__int64 *)&v31);
LABEL_21:
      v8 = 0xAAAAAAAAAAAAAAABuLL;
LABEL_9:
      v11 += 48LL;
      v9 = 0xFFFFDE0000000022uLL;
      v10 = 0xFFFFDE0000000010uLL;
      --v12;
    }
    while ( v12 );
    v5 = v35;
    v3 = v32;
    LOBYTE(v4) = v25;
    v26 = v14;
    v7 = v34;
LABEL_11:
    ++v7;
    --v5;
    v34 = v7;
    v35 = v5;
  }
  while ( v5 );
  if ( v28 )
  {
    MiChangePageAttributeBatch(v28, v6, 0LL);
  }
  if ( v27 )
  {
    v21 = v29;
    if ( v29 )
    {
      MiChangePageAttributeBatch(v29, 1LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    v17 = (volatile signed __int32 *)v26;
    MiZeroInParallel(v26, v9, v10, v8);
    if ( v21 )
    {
      MiChangePageAttributeBatch(v21, 3LL, 0LL);
    }
    if ( v30 )
    {
      MiChangePageAttributeBatch(v30, 3LL, 0LL);
    }
    if ( v31 )
    {
      MiChangePageAttributeBatch(v31, v6, 0LL);
    }
  }
  else
  {
    v17 = (volatile signed __int32 *)v26;
  }
  if ( v17 )
  {
    MiDereferencePageChains(v17);
  }
}
