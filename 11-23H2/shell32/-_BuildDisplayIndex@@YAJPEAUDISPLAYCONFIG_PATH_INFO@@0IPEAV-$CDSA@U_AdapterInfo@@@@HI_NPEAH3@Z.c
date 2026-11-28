/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18008C204
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008714C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1806A1438 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_Sort @ 0x18008BF1C (DSA_Sort.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18008C140 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1801E2626 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1806A7C14 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x1806A7C38 (-TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        struct _DSA **a4,
        int a5,
        int a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  HDSA *v10; // rdi
  int v11; // r14d
  int v12; // ebx
  int v13; // r13d
  __int64 v14; // rsi
  int v15; // r15d
  int v16; // r14d
  int i; // esi
  struct _DSA *v18; // rcx
  int v19; // eax
  int v20; // r14d
  int j; // edi
  struct _DSA *v22; // rcx
  int v23; // eax
  PVOID v24; // r15
  int k; // esi
  struct _DSA *v26; // rcx
  int v27; // eax
  _DWORD *v28; // rax
  _DWORD *v29; // rcx
  int v30; // eax
  HDSA v31; // rax
  int v32; // r14d
  int inserted; // edi
  HDSA *v34; // r12
  PVOID v35; // r14
  int *v36; // rax
  __int64 v37; // r12
  int v38; // r15d
  int v39; // edi
  _DWORD *v40; // rax
  __int64 v41; // r12
  int *v42; // rax
  int v43; // r15d
  int v44; // edi
  bool v45; // zf
  bool v46; // cl
  bool v47; // al
  _BYTE *v48; // rax
  struct _DSA **v50; // rax
  struct _DSA **v51; // rdi
  struct _DSA *v52; // rcx
  int *v53; // rax
  int v54; // ecx
  struct _DSA *v55; // rax
  const struct _AdapterInfo *ItemPtr; // rax
  const struct _SourceInfo *v57; // rax
  const struct _TargetInfo *v58; // rax
  __int64 v59; // r8
  _DWORD *v60; // rcx
  _QWORD *v61; // rdx
  __int64 pitem; // [rsp+48h] [rbp-91h] BYREF
  __int128 v66; // [rsp+50h] [rbp-89h]
  __int64 v67; // [rsp+60h] [rbp-79h]
  __int128 v68; // [rsp+68h] [rbp-71h] BYREF
  __int64 v69; // [rsp+78h] [rbp-61h]
  _DWORD v70[20]; // [rsp+80h] [rbp-59h] BYREF

  v10 = a4;
  v11 = a3;
  v12 = 0;
  ClearAdapterInfo(a4, 0);
  v13 = 0;
  v14 = a1 + 36;
  while ( v13 < v11 )
  {
    v67 = 0LL;
    pitem = *(_QWORD *)(v14 - 36);
    v31 = *v10;
    v66 = 0LL;
    if ( v31 )
    {
      v32 = *(_DWORD *)v31;
      inserted = 0;
      if ( *(int *)v31 > 0 )
      {
        v34 = a4;
        while ( 1 )
        {
          ItemPtr = (const struct _AdapterInfo *)DSA_GetItemPtr(*a4, inserted);
          if ( !(unsigned int)AdapterInfoCompareLUID((const struct _AdapterInfo *)&pitem, ItemPtr, 0LL) )
            break;
          if ( ++inserted >= v32 )
            goto LABEL_72;
        }
        if ( inserted < 0 )
        {
LABEL_72:
          v10 = a4;
          goto LABEL_30;
        }
        goto LABEL_34;
      }
      v10 = a4;
    }
LABEL_30:
    *(_QWORD *)&v66 = DSA_Create(72, 2);
    if ( !(_QWORD)v66 )
      goto LABEL_93;
    *((_QWORD *)&v66 + 1) = DSA_Create(24, 4);
    if ( !*((_QWORD *)&v66 + 1) )
      goto LABEL_93;
    inserted = DSA_InsertItem(*v10, 0x7FFFFFFF, &pitem);
    if ( inserted == -1 )
      goto LABEL_93;
    v34 = a4;
    v66 = 0LL;
    v12 = 0;
LABEL_34:
    v35 = DSA_GetItemPtr(*v34, inserted);
    memset_0(v70, 0, 0x48uLL);
    v36 = (int *)*((_QWORD *)v35 + 1);
    v37 = *(int *)(v14 - 28);
    v70[0] = *(_DWORD *)(v14 - 28);
    if ( !v36 )
      goto LABEL_36;
    v38 = *v36;
    v39 = 0;
    if ( *v36 <= 0 )
      goto LABEL_36;
    while ( 1 )
    {
      v57 = (const struct _SourceInfo *)DSA_GetItemPtr(*((HDSA *)v35 + 1), v39);
      if ( !(unsigned int)SourceInfoCompareID(0LL, v57, v37) )
        break;
      if ( ++v39 >= v38 )
        goto LABEL_36;
    }
    if ( v39 < 0 )
    {
LABEL_36:
      v39 = DSA_InsertItem(*((HDSA *)v35 + 1), 0x7FFFFFFF, v70);
      if ( v39 == -1 )
        goto LABEL_93;
      v12 = 0;
    }
    v40 = DSA_GetItemPtr(*((HDSA *)v35 + 1), v39);
    if ( (*(_BYTE *)(v14 + 32) & 1) != 0 )
      v40[v40[1]++ + 2] = v13;
    v41 = *(unsigned int *)(v14 - 8);
    v69 = 0LL;
    v42 = (int *)*((_QWORD *)v35 + 2);
    v68 = 0LL;
    LODWORD(v68) = v41;
    if ( v42 )
    {
      v43 = *v42;
      v44 = 0;
      if ( *v42 > 0 )
      {
        while ( 1 )
        {
          v58 = (const struct _TargetInfo *)DSA_GetItemPtr(*((HDSA *)v35 + 2), v44);
          if ( !(unsigned int)TargetInfoCompareID(0LL, v58, v41) )
            break;
          if ( ++v44 >= v43 )
            goto LABEL_42;
        }
        if ( v44 >= 0 )
          goto LABEL_47;
      }
    }
LABEL_42:
    v45 = *(_DWORD *)(v14 + 24) == 0;
    HIDWORD(v69) = *(_DWORD *)v14;
    v46 = !v45;
    v47 = (*(_BYTE *)(v14 + 28) & 2) != 0;
    LOBYTE(v69) = !v45;
    v45 = (*(_BYTE *)(v14 + 32) & 1) == 0;
    BYTE1(v69) = v47;
    if ( !v45 && !v46 )
    {
      v59 = (unsigned int)a3;
      if ( a3 > 0 )
      {
        v60 = (_DWORD *)(a1 + 60);
        v61 = (_QWORD *)(a1 + 20);
        do
        {
          if ( *v61 == *(_QWORD *)(a1 + 72LL * v13 + 20) && *(v60 - 8) == *(_DWORD *)(v14 - 8) )
            *v60 = 1;
          v61 += 9;
          v60 += 18;
          --v59;
        }
        while ( v59 );
      }
      LOBYTE(v69) = 1;
    }
    v44 = DSA_InsertItem(*((HDSA *)v35 + 2), 0x7FFFFFFF, &v68);
    if ( v44 != -1 )
    {
      v12 = 0;
      if ( *(_DWORD *)(v14 + 24) )
        ++*((_DWORD *)v35 + 6);
LABEL_47:
      v48 = DSA_GetItemPtr(*((HDSA *)v35 + 2), v44);
      if ( !v48[8] && (*(_BYTE *)(v14 + 32) & 1) != 0 )
      {
        v48[8] = 1;
        *((_DWORD *)v48 + 3) = v13;
      }
      if ( *((_DWORD *)v48 + 5) == 0x80000000 || *((_DWORD *)v48 + 5) == 11 || *((_DWORD *)v48 + 5) == 13 )
        *((_BYTE *)v35 + 28) = 1;
      if ( (*(_BYTE *)(v14 + 32) & 8) != 0 )
        v48[18] = 1;
      goto LABEL_55;
    }
LABEL_93:
    v12 = -2147024882;
LABEL_55:
    v10 = a4;
    ++v13;
    v11 = a3;
    v14 += 72LL;
    if ( v12 < 0 )
      return (unsigned int)v12;
  }
  v15 = 0;
  v16 = 0;
  for ( i = 0; ; ++i )
  {
    v18 = *v10;
    v19 = *v10 ? *(_DWORD *)v18 : 0;
    if ( i >= v19 )
      break;
    v50 = (struct _DSA **)DSA_GetItemPtr(v18, i);
    v51 = v50;
    if ( v50 )
    {
      if ( a7 )
      {
        v52 = v50[2];
        if ( v52 )
          DSA_Sort(v52, TargetInfoSort, 0LL);
      }
      v53 = (int *)v51[1];
      if ( v53 )
        v54 = *v53;
      else
        v54 = 0;
      v55 = v51[2];
      v15 += v54;
      if ( v55 )
        LODWORD(v55) = *(_DWORD *)v55;
      v16 += (int)v55;
    }
    v10 = a4;
  }
  if ( a8 )
    *a8 = v15;
  if ( a9 )
    *a9 = v16;
  if ( a7 )
  {
    if ( *v10 )
      DSA_Sort(*v10, AdapterInfoSort, 0LL);
    v20 = 0;
    for ( j = 0; ; ++j )
    {
      v22 = *a4;
      v23 = *a4 ? *(_DWORD *)v22 : 0;
      if ( j >= v23 )
        break;
      v24 = DSA_GetItemPtr(v22, j);
      if ( v24 )
      {
        for ( k = 0; ; ++k )
        {
          v26 = (struct _DSA *)*((_QWORD *)v24 + 2);
          if ( v26 )
          {
            v27 = *(_DWORD *)v26;
          }
          else
          {
            v27 = 0;
            v26 = 0LL;
          }
          if ( k >= v27 )
            break;
          v28 = DSA_GetItemPtr(v26, k);
          v29 = v28;
          if ( v28 )
          {
            if ( *((_BYTE *)v28 + 16) )
            {
              v30 = v20++;
              v29[1] = v30;
            }
            else
            {
              v28[1] = -1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v12;
}
