/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1803FB88C
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803FB034 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Create @ 0x180077D60 (DSA_Create.c)
 *     DSA_InsertItem @ 0x18007D1D0 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180099280 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1803FAF1C (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1803FAF50 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1803FB790 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1803FB7FC (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x1803FC9E0 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(__int64 a1, __int64 a2, int a3, struct _DSA **a4)
{
  int v5; // ebx
  HDSA *v6; // r12
  int v7; // edi
  __int64 v8; // rsi
  int i; // r13d
  HDSA v10; // rax
  int v11; // r14d
  int inserted; // edi
  const struct _LUID *ItemPtr; // rax
  char *v14; // r15
  int v15; // r12d
  int *v16; // rcx
  int v17; // r14d
  int v18; // edi
  const struct _SourceInfo *v19; // rax
  _DWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  HDSA *v24; // rdi
  __int64 v25; // rax
  int v26; // eax
  bool v27; // zf
  bool v28; // al
  __int64 v29; // r8
  _DWORD *v30; // rcx
  _QWORD *v31; // rdx
  _BYTE *v32; // rax
  int v34; // r15d
  int v35; // r14d
  int j; // esi
  struct _DSA *v37; // rcx
  int v38; // eax
  struct _DSA **v39; // rax
  struct _DSA **v40; // rdi
  struct _DSA *v41; // rcx
  int *v42; // rax
  int v43; // eax
  int v44; // eax
  int v45; // r14d
  int k; // edi
  struct _DSA *v47; // rcx
  int v48; // eax
  PVOID v49; // r15
  int m; // esi
  struct _DSA *v51; // rcx
  int v52; // eax
  _DWORD *v53; // rax
  _DWORD *v54; // rcx
  int v55; // eax
  struct _LUID pitem; // [rsp+48h] [rbp-91h] BYREF
  __int128 v60; // [rsp+50h] [rbp-89h]
  __int64 v61; // [rsp+60h] [rbp-79h]
  __int128 v62; // [rsp+68h] [rbp-71h] BYREF
  __int64 v63; // [rsp+78h] [rbp-61h]
  _DWORD v64[20]; // [rsp+80h] [rbp-59h] BYREF

  v5 = 0;
  v6 = a4;
  v7 = a3;
  ClearAdapterInfo(a4, 0);
  v8 = a1 + 36;
  for ( i = 0; i < v7; ++i )
  {
    v61 = 0LL;
    pitem = *(struct _LUID *)(v8 - 36);
    v10 = *v6;
    v60 = 0LL;
    if ( v10 && (v11 = *(_DWORD *)v10, inserted = 0, *(int *)v10 > 0) )
    {
      while ( 1 )
      {
        ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(*v6, inserted);
        if ( !(unsigned int)AdapterInfoCompareLUID(&pitem, ItemPtr) )
          break;
        if ( ++inserted >= v11 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      inserted = -1;
      *(_QWORD *)&v60 = g_pfn_DSA_Create(72, 2);
      if ( (_QWORD)v60
        && (*((_QWORD *)&v60 + 1) = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v6, 0x7FFFFFFF, &pitem), inserted != -1) )
      {
        v5 = 0;
        v60 = 0LL;
      }
      else
      {
        v5 = -2147024882;
      }
    }
    if ( v5 < 0 )
      goto LABEL_46;
    v14 = (char *)g_pfn_DSA_GetItemPtr(*v6, inserted);
    memset_0(v64, 0, 0x48uLL);
    v64[0] = *(_DWORD *)(v8 - 28);
    v15 = v64[0];
    v16 = (int *)*((_QWORD *)v14 + 1);
    if ( v16 && (v17 = *v16, v18 = 0, *v16 > 0) )
    {
      while ( 1 )
      {
        v19 = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), v18);
        if ( !(unsigned int)SourceInfoCompareID(0LL, v19, v15) )
          break;
        if ( ++v18 >= v17 )
          goto LABEL_18;
      }
    }
    else
    {
LABEL_18:
      v5 = -2147024882;
      v18 = DSA_InsertItem(*((HDSA *)v14 + 1), 0x7FFFFFFF, v64);
      if ( v18 != -1 )
        v5 = 0;
    }
    if ( v5 >= 0 )
    {
      v20 = g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), v18);
      if ( (*(_BYTE *)(v8 + 32) & 1) != 0 )
        v20[v20[1]++ + 2] = i;
      v24 = (HDSA *)(v14 + 16);
      v63 = 0LL;
      v25 = *(unsigned int *)(v8 - 8);
      v62 = 0LL;
      LODWORD(v62) = v25;
      v26 = CDSA_Base<_TargetInfo>::Search((HDSA *)v14 + 2, v21, v22, v23, v25);
      if ( v26 >= 0 )
        goto LABEL_36;
      v27 = *(_DWORD *)(v8 + 24) == 0;
      HIDWORD(v63) = *(_DWORD *)v8;
      v28 = (*(_BYTE *)(v8 + 28) & 2) != 0;
      LOBYTE(v63) = !v27;
      BYTE1(v63) = v28;
      if ( (*(_BYTE *)(v8 + 32) & 1) != 0 && v27 )
      {
        v29 = (unsigned int)a3;
        if ( a3 > 0 )
        {
          v30 = (_DWORD *)(a1 + 60);
          v31 = (_QWORD *)(a1 + 20);
          do
          {
            if ( *v31 == *(_QWORD *)(a1 + 72LL * i + 20) && *(v30 - 8) == *(_DWORD *)(v8 - 8) )
              *v30 = 1;
            v31 += 9;
            v30 += 18;
            --v29;
          }
          while ( v29 );
        }
        LOBYTE(v63) = 1;
      }
      v26 = DSA_InsertItem(*v24, 0x7FFFFFFF, &v62);
      if ( v26 != -1 )
      {
        v5 = 0;
        if ( *(_DWORD *)(v8 + 24) )
          ++*((_DWORD *)v14 + 6);
LABEL_36:
        v32 = g_pfn_DSA_GetItemPtr(*v24, v26);
        if ( !v32[8] && (*(_BYTE *)(v8 + 32) & 1) != 0 )
        {
          v32[8] = 1;
          *((_DWORD *)v32 + 3) = i;
        }
        if ( *((_DWORD *)v32 + 5) == 0x80000000 || *((_DWORD *)v32 + 5) == 11 || *((_DWORD *)v32 + 5) == 13 )
          v14[28] = 1;
        if ( (*(_BYTE *)(v8 + 32) & 8) != 0 )
          v32[18] = 1;
        goto LABEL_45;
      }
      v5 = -2147024882;
    }
LABEL_45:
    v6 = a4;
LABEL_46:
    v7 = a3;
    v8 += 72LL;
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  v34 = 0;
  v35 = 0;
  for ( j = 0; ; ++j )
  {
    v37 = *v6;
    v38 = *v6 ? *(_DWORD *)v37 : 0;
    if ( j >= v38 )
      break;
    v39 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v37, j);
    v40 = v39;
    if ( v39 )
    {
      v41 = v39[2];
      if ( v41 )
      {
        g_pfn_DSA_Sort(v41, (PFNDACOMPARE)TargetInfoSort, 0LL);
        v41 = v40[2];
      }
      v42 = (int *)v40[1];
      if ( v42 )
        v43 = *v42;
      else
        v43 = 0;
      v34 += v43;
      if ( v41 )
        v44 = *(_DWORD *)v41;
      else
        v44 = 0;
      v35 += v44;
    }
  }
  if ( v37 )
    g_pfn_DSA_Sort(v37, (PFNDACOMPARE)AdapterInfoSort, 0LL);
  v45 = 0;
  for ( k = 0; ; ++k )
  {
    v47 = *v6;
    v48 = *v6 ? *(_DWORD *)v47 : 0;
    if ( k >= v48 )
      break;
    v49 = g_pfn_DSA_GetItemPtr(v47, k);
    if ( v49 )
    {
      for ( m = 0; ; ++m )
      {
        v51 = (struct _DSA *)*((_QWORD *)v49 + 2);
        v52 = v51 ? *(_DWORD *)v51 : 0;
        if ( m >= v52 )
          break;
        v53 = g_pfn_DSA_GetItemPtr(v51, m);
        v54 = v53;
        if ( v53 )
        {
          if ( *((_BYTE *)v53 + 16) )
          {
            v55 = v45++;
            v54[1] = v55;
          }
          else
          {
            v53[1] = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
