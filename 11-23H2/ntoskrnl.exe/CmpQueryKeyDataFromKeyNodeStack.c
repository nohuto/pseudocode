/*
 * XREFs of CmpQueryKeyDataFromKeyNodeStack
 * Callers:
 *     CmpEnumerateLayeredKey
 *     CmQueryLayeredKey
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpGetValueCountForKeyNodeStack
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpPopulateKeyBasicInformation
 *     CmpPopulateKeyCachedInformation
 *     CmpPopulateKeyFullInformation
 *     CmpPopulateKeyNodeInformation
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpQueryKeyDataFromKeyNodeStack(__int16 *a1, int a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  ULONG_PTR v6; // r14
  unsigned int v7; // r12d
  ULONG_PTR v8; // rdx
  __int64 v9; // r15
  __int16 v10; // r9
  __int16 v11; // r10
  ULONG_PTR *EntryAtLayerHeight; // rax
  __int64 v13; // rbx
  unsigned int v14; // r13d
  unsigned int v15; // esi
  __int16 v16; // r9
  __int64 *v17; // rax
  __int16 v18; // r9
  __int16 v19; // r10
  unsigned int v20; // r11d
  __int64 v21; // rdx
  __int16 v22; // ax
  __int16 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // r8d
  __int16 v30; // r9
  __int16 v31; // r10
  unsigned __int64 CellFlat; // rax
  int SubKeyCountForKeyNodeStack; // esi
  unsigned int v34; // r9d
  unsigned int v35; // ecx
  unsigned int v36; // edx
  unsigned __int16 v37; // cx
  char v39; // [rsp+40h] [rbp-A8h]
  unsigned int BugCheckParameter4; // [rsp+48h] [rbp-A0h]
  const void *BugCheckParameter4a; // [rsp+48h] [rbp-A0h]
  unsigned int v42; // [rsp+50h] [rbp-98h]
  unsigned int v43; // [rsp+54h] [rbp-94h]
  unsigned int v44; // [rsp+58h] [rbp-90h]
  unsigned int v45; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v46; // [rsp+6Ch] [rbp-7Ch] BYREF
  __int64 v47; // [rsp+70h] [rbp-78h] BYREF
  __int128 v48; // [rsp+78h] [rbp-70h] BYREF
  __int128 v49; // [rsp+88h] [rbp-60h]
  __int128 v50; // [rsp+98h] [rbp-50h]
  __int64 v51; // [rsp+A8h] [rbp-40h]

  v47 = 0LL;
  v45 = 0;
  v46 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v39 = 0;
  v6 = 0LL;
  BugCheckParameter4 = -1;
  HvpGetCellContextReinitialize((__int64)&v47);
  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v51 = 0LL;
  v10 = *a1;
  v11 = -1;
  if ( *a1 >= 0 )
  {
    while ( 1 )
    {
      EntryAtLayerHeight = (ULONG_PTR *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v10);
      if ( EntryAtLayerHeight[2] )
      {
        break;
      }
      v10 += v11;
      if ( v10 < 0 )
      {
        v8 = 0LL;
        goto LABEL_6;
      }
    }
    v8 = *EntryAtLayerHeight;
    v9 = EntryAtLayerHeight[2];
    v51 = v9;
  }
LABEL_6:
  v13 = *(_QWORD *)(v9 + 4);
  v14 = (unsigned __int16)*(_DWORD *)(v9 + 52);
  v42 = *(_DWORD *)(v9 + 56);
  v43 = *(_DWORD *)(v9 + 60);
  v15 = *(_DWORD *)(v9 + 64);
  v44 = v15;
  if ( *(char *)(v9 + 13) >= 0 )
  {
    v39 = 1;
    v6 = v8;
    BugCheckParameter4 = *(_DWORD *)(v9 + 48);
    v7 = *(unsigned __int16 *)(v9 + 74);
  }
  v16 = v11 + v10;
  if ( v16 >= 0 )
  {
    while ( 1 )
    {
      v17 = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v16);
      v21 = v17[2];
      if ( v21 )
      {
        if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*v17, v21) == 1 )
        {
          goto LABEL_26;
        }
        if ( v13 < *(_QWORD *)(v24 + 4) )
        {
          v13 = *(_QWORD *)(v24 + 4);
        }
        v26 = (unsigned __int16)*(_DWORD *)(v24 + 52);
        if ( v14 >= v26 )
        {
          v26 = v14;
        }
        v14 = v26;
        v27 = *(_DWORD *)(v24 + 56);
        if ( v42 >= v27 )
        {
          v27 = v42;
        }
        v42 = v27;
        v28 = *(_DWORD *)(v24 + 64);
        if ( v15 >= v28 )
        {
          v28 = v15;
        }
        v15 = v28;
        if ( !v39 && *(char *)(v24 + 13) >= 0 )
        {
          v39 = 1;
          v6 = v25;
          BugCheckParameter4 = *(_DWORD *)(v24 + 48);
          v7 = *(unsigned __int16 *)(v24 + 74);
        }
        if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(v25, v24) )
        {
LABEL_26:
          v44 = v15;
          v43 = v20;
          v9 = v51;
          break;
        }
        v42 = v29;
        v22 = v30;
        v23 = v31;
      }
      else
      {
        v22 = v18;
        v23 = v19;
      }
      v16 = v22 + v23;
      if ( v16 < 0 )
      {
        goto LABEL_26;
      }
    }
  }
  if ( v39 && v7 )
  {
    if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v6, BugCheckParameter4, &v47);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v6, BugCheckParameter4, (__int64)&v47);
    }
    BugCheckParameter4a = (const void *)CellFlat;
  }
  else
  {
    BugCheckParameter4a = 0LL;
    v7 = 0;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      *(_QWORD *)&v48 = v13;
      SubKeyCountForKeyNodeStack = CmpPopulateKeyNodeInformation((__int64)&v48, v9, BugCheckParameter4a, v7, a3, a4, a5);
    }
    else
    {
      SubKeyCountForKeyNodeStack = CmpGetSubKeyCountForKeyNodeStack(a1, (int *)&v45);
      if ( SubKeyCountForKeyNodeStack >= 0 )
      {
        SubKeyCountForKeyNodeStack = CmpGetValueCountForKeyNodeStack(a1, &v46);
        if ( SubKeyCountForKeyNodeStack >= 0 )
        {
          if ( v45 )
          {
            v34 = v42;
          }
          else
          {
            v14 = 0;
            v34 = 0;
          }
          if ( v46 )
          {
            v35 = v43;
            v36 = v44;
          }
          else
          {
            v35 = 0;
            v36 = 0;
          }
          if ( a2 == 4 )
          {
            *(_QWORD *)&v48 = v13;
            HIDWORD(v48) = v45;
            *(_QWORD *)&v49 = __PAIR64__(v46, v14);
            *((_QWORD *)&v49 + 1) = __PAIR64__(v36, v35);
            v37 = 2 * *(_WORD *)(v9 + 72);
            if ( (*(_BYTE *)(v9 + 2) & 0x20) == 0 )
            {
              v37 = *(_WORD *)(v9 + 72);
            }
            LODWORD(v50) = v37;
            SubKeyCountForKeyNodeStack = CmpPopulateKeyCachedInformation((__int64)&v48, a3, a4, a5);
          }
          else if ( a2 == 2 )
          {
            *(_QWORD *)&v48 = v13;
            *(_QWORD *)((char *)&v49 + 4) = __PAIR64__(v14, v45);
            HIDWORD(v49) = v34;
            *(_QWORD *)&v50 = __PAIR64__(v35, v46);
            DWORD2(v50) = v36;
            SubKeyCountForKeyNodeStack = CmpPopulateKeyFullInformation(
                                           (__int64)&v48,
                                           BugCheckParameter4a,
                                           v7,
                                           a3,
                                           a4,
                                           a5);
          }
          else
          {
            SubKeyCountForKeyNodeStack = -1073741811;
          }
        }
      }
    }
  }
  else
  {
    *(_QWORD *)&v48 = v13;
    SubKeyCountForKeyNodeStack = CmpPopulateKeyBasicInformation((__int64)&v48, v9, a3, a4, a5);
  }
  if ( BugCheckParameter4a )
  {
    if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v6, (__int64)&v47);
    }
    else
    {
      HvpReleaseCellPaged(v6, (unsigned int *)&v47);
    }
  }
  return (unsigned int)SubKeyCountForKeyNodeStack;
}
