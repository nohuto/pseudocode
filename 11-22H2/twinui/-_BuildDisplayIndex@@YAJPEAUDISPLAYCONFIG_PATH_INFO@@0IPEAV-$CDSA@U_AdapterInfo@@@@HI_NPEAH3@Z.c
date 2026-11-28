/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1803FE53C
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803FDD48 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180063E40 (DSA_InsertItem.c)
 *     DSA_Create @ 0x18006CFA0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18008D280 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1803FDBFC (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1803FDC30 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1803FE440 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1803FE4AC (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x1803FF640 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(__int64 a1, __int64 a2, int a3, struct _DSA **a4)
{
  int v5; // r14d
  int v6; // ebx
  HDSA *v7; // r15
  int v8; // r12d
  __int64 v9; // rsi
  int i; // r13d
  HDSA v11; // rax
  int v12; // r14d
  int inserted; // edi
  const struct _LUID *ItemPtr; // rax
  char *v15; // r15
  int v16; // r12d
  int *v17; // rax
  int v18; // r14d
  int v19; // edi
  const struct _SourceInfo *v20; // rax
  _DWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  HDSA *v25; // rdi
  __int64 v26; // rax
  int v27; // eax
  bool v28; // zf
  bool v29; // cl
  bool v30; // al
  __int64 v31; // r8
  _DWORD *v32; // rcx
  _QWORD *v33; // rdx
  _BYTE *v34; // rax
  int j; // edi
  struct _DSA *v37; // rcx
  int v38; // eax
  PVOID v39; // rax
  struct _DSA *v40; // rcx
  int k; // edi
  struct _DSA *v42; // rcx
  int v43; // eax
  PVOID v44; // r15
  int m; // esi
  struct _DSA *v46; // rcx
  int v47; // eax
  _DWORD *v48; // rax
  _DWORD *v49; // rcx
  int v50; // eax
  struct _LUID pitem; // [rsp+48h] [rbp-91h] BYREF
  __int128 v55; // [rsp+50h] [rbp-89h]
  __int64 v56; // [rsp+60h] [rbp-79h]
  __int128 v57; // [rsp+68h] [rbp-71h] BYREF
  __int64 v58; // [rsp+78h] [rbp-61h]
  _DWORD v59[20]; // [rsp+80h] [rbp-59h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = a4;
  v8 = a3;
  ClearAdapterInfo(a4, 0);
  v9 = a1 + 36;
  for ( i = 0; i < v8; ++i )
  {
    v56 = 0LL;
    pitem = *(struct _LUID *)(v9 - 36);
    v11 = *v7;
    v55 = 0LL;
    if ( !v11 )
      goto LABEL_8;
    v12 = *(_DWORD *)v11;
    inserted = 0;
    if ( *(int *)v11 <= 0 )
    {
LABEL_7:
      v5 = 0;
LABEL_8:
      inserted = -1;
LABEL_9:
      *(_QWORD *)&v55 = g_pfn_DSA_Create(72, 2);
      if ( (_QWORD)v55
        && (*((_QWORD *)&v55 + 1) = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v7, 0x7FFFFFFF, &pitem), inserted != -1) )
      {
        v6 = 0;
        v55 = 0LL;
      }
      else
      {
        v6 = -2147024882;
      }
      goto LABEL_16;
    }
    while ( 1 )
    {
      ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(*v7, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID(&pitem, ItemPtr) )
        break;
      if ( ++inserted >= v12 )
        goto LABEL_7;
    }
    v5 = 0;
    if ( inserted < 0 )
      goto LABEL_9;
LABEL_16:
    if ( v6 >= 0 )
    {
      v15 = (char *)g_pfn_DSA_GetItemPtr(*v7, inserted);
      memset_0(v59, 0, 0x48uLL);
      v59[0] = *(_DWORD *)(v9 - 28);
      v16 = v59[0];
      v17 = (int *)*((_QWORD *)v15 + 1);
      if ( !v17 )
        goto LABEL_22;
      v18 = *v17;
      v19 = 0;
      if ( *v17 <= 0 )
      {
LABEL_21:
        v5 = 0;
        goto LABEL_22;
      }
      while ( 1 )
      {
        v20 = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v15 + 1), v19);
        if ( !(unsigned int)SourceInfoCompareID(0LL, v20, v16) )
          break;
        if ( ++v19 >= v18 )
          goto LABEL_21;
      }
      v5 = 0;
      if ( v19 < 0 )
      {
LABEL_22:
        v6 = -2147024882;
        v19 = DSA_InsertItem(*((HDSA *)v15 + 1), 0x7FFFFFFF, v59);
        if ( v19 != -1 )
          v6 = 0;
      }
      if ( v6 < 0 )
      {
        v8 = a3;
      }
      else
      {
        v21 = g_pfn_DSA_GetItemPtr(*((HDSA *)v15 + 1), v19);
        if ( (*(_BYTE *)(v9 + 32) & 1) != 0 )
          v21[v21[1]++ + 2] = i;
        v25 = (HDSA *)(v15 + 16);
        v58 = 0LL;
        v26 = *(unsigned int *)(v9 - 8);
        v57 = 0LL;
        LODWORD(v57) = v26;
        v27 = CDSA_Base<_TargetInfo>::Search((HDSA *)v15 + 2, v22, v23, v24, v26);
        if ( v27 >= 0 )
        {
LABEL_43:
          v34 = g_pfn_DSA_GetItemPtr(*v25, v27);
          if ( !v34[8] && (*(_BYTE *)(v9 + 32) & 1) != 0 )
          {
            v34[8] = 1;
            *((_DWORD *)v34 + 3) = i;
          }
          if ( *((_DWORD *)v34 + 5) == 0x80000000 || *((_DWORD *)v34 + 5) == 11 || *((_DWORD *)v34 + 5) == 13 )
            v15[28] = 1;
          v8 = a3;
          if ( (*(_BYTE *)(v9 + 32) & 8) != 0 )
            v34[18] = 1;
        }
        else
        {
          v28 = *(_DWORD *)(v9 + 24) == 0;
          HIDWORD(v58) = *(_DWORD *)v9;
          v29 = !v28;
          v30 = (*(_BYTE *)(v9 + 28) & 2) != 0;
          LOBYTE(v58) = !v28;
          v28 = (*(_BYTE *)(v9 + 32) & 1) == 0;
          BYTE1(v58) = v30;
          if ( v28 || v29 )
          {
            v8 = a3;
          }
          else
          {
            v8 = a3;
            if ( a3 > 0 )
            {
              v31 = (unsigned int)a3;
              v32 = (_DWORD *)(a1 + 60);
              v33 = (_QWORD *)(a1 + 20);
              do
              {
                if ( *v33 == *(_QWORD *)(a1 + 72LL * i + 20) && *(v32 - 8) == *(_DWORD *)(v9 - 8) )
                  *v32 = 1;
                v33 += 9;
                v32 += 18;
                --v31;
              }
              while ( v31 );
            }
            LOBYTE(v58) = 1;
          }
          v27 = DSA_InsertItem(*v25, 0x7FFFFFFF, &v57);
          if ( v27 != -1 )
          {
            v6 = 0;
            if ( *(_DWORD *)(v9 + 24) )
              ++*((_DWORD *)v15 + 6);
            goto LABEL_43;
          }
          v6 = -2147024882;
        }
      }
      v7 = a4;
    }
    v9 += 72LL;
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  for ( j = 0; ; ++j )
  {
    v37 = *v7;
    v38 = *v7 ? *(_DWORD *)v37 : 0;
    if ( j >= v38 )
      break;
    v39 = g_pfn_DSA_GetItemPtr(v37, j);
    if ( v39 )
    {
      v40 = (struct _DSA *)*((_QWORD *)v39 + 2);
      if ( v40 )
        g_pfn_DSA_Sort(v40, (PFNDACOMPARE)TargetInfoSort, 0LL);
    }
  }
  if ( v37 )
    g_pfn_DSA_Sort(v37, (PFNDACOMPARE)AdapterInfoSort, 0LL);
  for ( k = 0; ; ++k )
  {
    v42 = *v7;
    v43 = *v7 ? *(_DWORD *)v42 : 0;
    if ( k >= v43 )
      break;
    v44 = g_pfn_DSA_GetItemPtr(v42, k);
    if ( v44 )
    {
      for ( m = 0; ; ++m )
      {
        v46 = (struct _DSA *)*((_QWORD *)v44 + 2);
        if ( v46 )
        {
          v47 = *(_DWORD *)v46;
        }
        else
        {
          v47 = 0;
          v46 = 0LL;
        }
        if ( m >= v47 )
          break;
        v48 = g_pfn_DSA_GetItemPtr(v46, m);
        v49 = v48;
        if ( v48 )
        {
          if ( *((_BYTE *)v48 + 16) )
          {
            v50 = v5++;
            v49[1] = v50;
          }
          else
          {
            v48[1] = -1;
          }
        }
      }
    }
    v7 = a4;
  }
  return (unsigned int)v6;
}
