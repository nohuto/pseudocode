/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 * Callers:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 * Callees:
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z
 *     ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     DSA_Sort
 *     memset_0
 */

__int64 __fastcall _BuildDisplayIndex(
        DISPLAYCONFIG_PATH_INFO *a1,
        __int64 a2,
        int a3,
        struct _DSA **a4,
        int a5,
        int a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  struct _DSA **v10; // rdi
  int v11; // r14d
  int v12; // ebx
  int v13; // r13d
  DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY *p_outputTechnology; // rsi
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
  struct _DSA **v34; // r12
  PVOID v35; // r14
  int *v36; // rax
  int v37; // r12d
  int v38; // r15d
  int v39; // edi
  _DWORD *v40; // rax
  unsigned int v41; // r12d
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
  const struct _LUID *ItemPtr; // rax
  const struct _SourceInfo *v57; // rax
  const struct _TargetInfo *v58; // rax
  __int64 v59; // r8
  BOOL *p_targetAvailable; // rcx
  DISPLAYCONFIG_PATH_TARGET_INFO *p_targetInfo; // rdx
  struct _LUID pitem; // [rsp+48h] [rbp-91h] BYREF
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
  p_outputTechnology = &a1->targetInfo.outputTechnology;
  while ( v13 < v11 )
  {
    v67 = 0LL;
    pitem = *(struct _LUID *)(p_outputTechnology - 9);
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
          ItemPtr = (const struct _LUID *)DSA_GetItemPtr(*a4, inserted);
          if ( !(unsigned int)AdapterInfoCompareLUID(&pitem, ItemPtr) )
          {
            break;
          }
          if ( ++inserted >= v32 )
          {
            goto LABEL_72;
          }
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
    {
      goto LABEL_93;
    }
    *((_QWORD *)&v66 + 1) = DSA_Create(24, 4);
    if ( !*((_QWORD *)&v66 + 1) )
    {
      goto LABEL_93;
    }
    inserted = DSA_InsertItem(*v10, 0x7FFFFFFF, &pitem);
    if ( inserted == -1 )
    {
      goto LABEL_93;
    }
    v34 = a4;
    v66 = 0LL;
    v12 = 0;
LABEL_34:
    v35 = DSA_GetItemPtr(*v34, inserted);
    memset_0(v70, 0, 0x48uLL);
    v36 = (int *)*((_QWORD *)v35 + 1);
    v37 = *((_DWORD *)p_outputTechnology - 7);
    v70[0] = v37;
    if ( !v36 )
    {
      goto LABEL_36;
    }
    v38 = *v36;
    v39 = 0;
    if ( *v36 <= 0 )
    {
      goto LABEL_36;
    }
    while ( 1 )
    {
      v57 = (const struct _SourceInfo *)DSA_GetItemPtr(*((HDSA *)v35 + 1), v39);
      if ( !(unsigned int)SourceInfoCompareID(0LL, v57, v37) )
      {
        break;
      }
      if ( ++v39 >= v38 )
      {
        goto LABEL_36;
      }
    }
    if ( v39 < 0 )
    {
LABEL_36:
      v39 = DSA_InsertItem(*((HDSA *)v35 + 1), 0x7FFFFFFF, v70);
      if ( v39 == -1 )
      {
        goto LABEL_93;
      }
      v12 = 0;
    }
    v40 = DSA_GetItemPtr(*((HDSA *)v35 + 1), v39);
    if ( (p_outputTechnology[8] & 1) != 0 )
    {
      v40[v40[1]++ + 2] = v13;
    }
    v41 = *((_DWORD *)p_outputTechnology - 2);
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
          {
            break;
          }
          if ( ++v44 >= v43 )
          {
            goto LABEL_42;
          }
        }
        if ( v44 >= 0 )
        {
          goto LABEL_47;
        }
      }
    }
LABEL_42:
    v45 = *((_DWORD *)p_outputTechnology + 6) == 0;
    SHIDWORD(v69) = *p_outputTechnology;
    v46 = !v45;
    v47 = (p_outputTechnology[7] & 2) != 0;
    LOBYTE(v69) = !v45;
    v45 = (p_outputTechnology[8] & 1) == 0;
    BYTE1(v69) = v47;
    if ( !v45 && !v46 )
    {
      v59 = (unsigned int)a3;
      if ( a3 > 0 )
      {
        p_targetAvailable = &a1->targetInfo.targetAvailable;
        p_targetInfo = &a1->targetInfo;
        do
        {
          if ( *(_QWORD *)&p_targetInfo->adapterId == *(_QWORD *)&a1[v13].targetInfo.adapterId
            && *(p_targetAvailable - 8) == *((_DWORD *)p_outputTechnology - 2) )
          {
            *p_targetAvailable = 1;
          }
          p_targetInfo = (DISPLAYCONFIG_PATH_TARGET_INFO *)((char *)p_targetInfo + 72);
          p_targetAvailable += 18;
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
      if ( *((_DWORD *)p_outputTechnology + 6) )
      {
        ++*((_DWORD *)v35 + 6);
      }
LABEL_47:
      v48 = DSA_GetItemPtr(*((HDSA *)v35 + 2), v44);
      if ( !v48[8] && (p_outputTechnology[8] & 1) != 0 )
      {
        v48[8] = 1;
        *((_DWORD *)v48 + 3) = v13;
      }
      if ( *((_DWORD *)v48 + 5) == 0x80000000 || *((_DWORD *)v48 + 5) == 11 || *((_DWORD *)v48 + 5) == 13 )
      {
        *((_BYTE *)v35 + 28) = 1;
      }
      if ( (p_outputTechnology[8] & 8) != 0 )
      {
        v48[18] = 1;
      }
      goto LABEL_55;
    }
LABEL_93:
    v12 = -2147024882;
LABEL_55:
    v10 = a4;
    ++v13;
    v11 = a3;
    p_outputTechnology += 18;
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
  }
  v15 = 0;
  v16 = 0;
  for ( i = 0; ; ++i )
  {
    v18 = *v10;
    v19 = *v10 ? *(_DWORD *)v18 : 0;
    if ( i >= v19 )
    {
      break;
    }
    v50 = (struct _DSA **)DSA_GetItemPtr(v18, i);
    v51 = v50;
    if ( v50 )
    {
      if ( a7 )
      {
        v52 = v50[2];
        if ( v52 )
        {
          DSA_Sort(v52, (PFNDACOMPARE)TargetInfoSort, 0LL);
        }
      }
      v53 = (int *)v51[1];
      if ( v53 )
      {
        v54 = *v53;
      }
      else
      {
        v54 = 0;
      }
      v55 = v51[2];
      v15 += v54;
      if ( v55 )
      {
        LODWORD(v55) = *(_DWORD *)v55;
      }
      v16 += (int)v55;
    }
    v10 = a4;
  }
  if ( a8 )
  {
    *a8 = v15;
  }
  if ( a9 )
  {
    *a9 = v16;
  }
  if ( a7 )
  {
    if ( *v10 )
    {
      DSA_Sort(*v10, (PFNDACOMPARE)AdapterInfoSort, 0LL);
    }
    v20 = 0;
    for ( j = 0; ; ++j )
    {
      v22 = *a4;
      v23 = *a4 ? *(_DWORD *)v22 : 0;
      if ( j >= v23 )
      {
        break;
      }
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
          {
            break;
          }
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
