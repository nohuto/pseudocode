/*
 * XREFs of CmQueryMultipleValueForLayeredKey
 * Callers:
 *     CmQueryMultipleValueKey
 * Callees:
 *     CmpFindNameInListWithStatus
 *     CmpGetKcbAtLayerHeight
 *     CmpGetKeyNodeForKcb
 *     CmpGetValueData
 *     CmpIsValueTombstone
 *     CmpLockKcbStackShared
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     Feature_2782551353__private_IsEnabledDeviceUsage
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmQueryMultipleValueForLayeredKey(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6)
{
  char v7; // r12
  __int64 v8; // rsi
  __int64 v9; // r15
  unsigned int v10; // r13d
  unsigned int v11; // r14d
  int started; // edi
  __int64 v13; // rax
  __int64 v14; // r12
  unsigned __int16 v15; // cx
  __int64 v16; // rdx
  __int16 i; // r14
  __int64 KcbAtLayerHeight; // rax
  int v19; // r8d
  __int64 v20; // rsi
  int v21; // eax
  __int64 KeyNodeForKcb; // rax
  __int64 v23; // rcx
  int v24; // eax
  ULONG_PTR v25; // rcx
  __int64 CellFlat; // rax
  unsigned int v27; // eax
  unsigned int v28; // edi
  int IsEnabledDeviceUsage; // eax
  unsigned int v30; // r14d
  unsigned int v31; // r12d
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  char v38; // [rsp+41h] [rbp-B7h]
  _WORD BugCheckParameter4[5]; // [rsp+42h] [rbp-B6h] BYREF
  int v40; // [rsp+4Ch] [rbp-ACh] BYREF
  size_t Size; // [rsp+50h] [rbp-A8h] BYREF
  void *Src; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-90h]
  int v45; // [rsp+6Ch] [rbp-8Ch]
  _QWORD v46[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v47; // [rsp+80h] [rbp-78h]
  __int64 v48; // [rsp+88h] [rbp-70h]
  __int64 v49; // [rsp+90h] [rbp-68h]
  __int128 v50; // [rsp+98h] [rbp-60h] BYREF
  __int128 v51; // [rsp+A8h] [rbp-50h]

  v50 = 0LL;
  v51 = 0LL;
  WORD1(v50) = -1;
  v7 = 0;
  v8 = 0LL;
  v43 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v43 + 2);
  v46[0] = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)v46 + 2);
  v9 = 0LL;
  v47 = 0LL;
  Src = 0LL;
  LOBYTE(BugCheckParameter4[0]) = 0;
  v40 = 0;
  *(_DWORD *)&BugCheckParameter4[3] = -1;
  HvpGetBinContextInitialize(&v40);
  v10 = 0;
  v11 = 0;
  v44 = 0;
  v38 = 0;
  v49 = *(_QWORD *)(a1 + 8);
  started = CmpStartKcbStackForTopLayerKcb((__int64)&v50, v49);
  if ( started < 0 )
  {
    goto LABEL_71;
  }
  CmpLockKcbStackShared((__int64)&v50);
  v7 = 1;
  started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( started < 0 )
  {
    goto LABEL_71;
  }
  v13 = 0LL;
  while ( 1 )
  {
    v45 = v13;
    if ( (unsigned int)v13 >= a3 )
    {
      *a5 = v10;
      if ( a6 )
      {
        *a6 = v11;
      }
      started = -2147483643;
      if ( !v38 )
      {
        started = 0;
      }
      goto LABEL_70;
    }
    v48 = 3 * v13;
    v14 = *(_QWORD *)(a2 + 24 * v13);
    v15 = *(_WORD *)v14;
    if ( *(_WORD *)v14 )
    {
      v16 = *(_QWORD *)(v14 + 8);
      do
      {
        if ( *(_WORD *)(v16 + 2 * (((unsigned __int64)v15 - 1) >> 1)) )
        {
          break;
        }
        v15 -= 2;
        *(_WORD *)v14 = v15;
      }
      while ( v15 );
    }
    *(_DWORD *)&BugCheckParameter4[1] = -1;
    for ( i = *(_WORD *)(v49 + 66); i >= 0; --i )
    {
      KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)&v50, i);
      v20 = KcbAtLayerHeight;
      if ( a1 && *(__int16 *)(KcbAtLayerHeight + 66) == *(unsigned __int16 *)(a1 + 4) )
      {
        v21 = *(unsigned __int8 *)(KcbAtLayerHeight + 65);
        if ( !(_BYTE)v21 )
        {
          v21 = v19;
        }
      }
      else
      {
        v21 = 0;
        if ( *(_WORD *)(v20 + 66) )
        {
          v21 = *(unsigned __int8 *)(v20 + 65);
        }
      }
      if ( v21 == 1 )
      {
        break;
      }
      if ( *(_DWORD *)(v20 + 40) != -1 )
      {
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v20, (unsigned int *)v46, 0);
        started = CmpFindNameInListWithStatus(
                    *(_QWORD *)(v20 + 32),
                    (unsigned int *)(KeyNodeForKcb + 36),
                    v14,
                    0,
                    0LL,
                    &BugCheckParameter4[1]);
        v23 = *(_QWORD *)(v20 + 32);
        if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v23, (__int64)v46);
        }
        else
        {
          HvpReleaseCellPaged(v23, (unsigned int *)v46);
        }
        if ( started >= 0 )
        {
          v9 = v20;
          v47 = v20;
          break;
        }
        if ( started != -1073741772 )
        {
          goto LABEL_35;
        }
        if ( a1 && *(__int16 *)(v20 + 66) == *(unsigned __int16 *)(a1 + 4) )
        {
          v24 = *(unsigned __int8 *)(v20 + 65);
          if ( !(_BYTE)v24 )
          {
            v24 = 2;
          }
        }
        else
        {
          v24 = 0;
          if ( *(_WORD *)(v20 + 66) )
          {
            v24 = *(unsigned __int8 *)(v20 + 65);
          }
        }
        if ( v24 )
        {
          break;
        }
      }
    }
    if ( *(_DWORD *)&BugCheckParameter4[1] == -1 )
    {
      break;
    }
    v25 = *(_QWORD *)(v9 + 32);
    if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v25, *(unsigned int *)&BugCheckParameter4[1], &v43);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v25, *(unsigned int *)&BugCheckParameter4[1], (__int64)&v43);
    }
    v8 = CellFlat;
    v46[1] = CellFlat;
    if ( CmpIsValueTombstone(*(_QWORD *)(v9 + 32), CellFlat) )
    {
      started = -1073741772;
LABEL_41:
      v7 = 1;
      goto LABEL_71;
    }
    v27 = *(_DWORD *)(v8 + 4);
    v28 = v27 + 0x80000000;
    if ( v27 < 0x80000000 )
    {
      v28 = *(_DWORD *)(v8 + 4);
    }
    LODWORD(Size) = v28;
    IsEnabledDeviceUsage = Feature_2782551353__private_IsEnabledDeviceUsage();
    v30 = (v10 + 7) & 0xFFFFFFF8;
    v31 = (v44 + 7) & 0xFFFFFFF8;
    if ( IsEnabledDeviceUsage )
    {
      if ( v38 || v30 + v28 > *a5 || v30 + v28 < v30 )
      {
        goto LABEL_61;
      }
      if ( !CmpGetValueData(
              *(_QWORD *)(v9 + 32),
              *(unsigned int *)&BugCheckParameter4[1],
              v8,
              (unsigned int *)&Size,
              (__int64)&Src,
              (__int64)BugCheckParameter4,
              &BugCheckParameter4[3]) )
      {
        goto LABEL_49;
      }
    }
    else
    {
      v10 = (v10 + 7) & 0xFFFFFFF8;
      if ( v38 || v28 + v30 > *a5 || v28 + v30 < v30 )
      {
LABEL_61:
        v38 = 1;
        goto LABEL_62;
      }
      if ( !CmpGetValueData(
              *(_QWORD *)(v9 + 32),
              *(unsigned int *)&BugCheckParameter4[1],
              v8,
              (unsigned int *)&Size,
              (__int64)&Src,
              (__int64)BugCheckParameter4,
              &BugCheckParameter4[3]) )
      {
LABEL_49:
        started = -1073741670;
        goto LABEL_41;
      }
    }
    v28 = Size;
    memmove((void *)(a4 + v30), Src, (unsigned int)Size);
    v32 = v48;
    *(_DWORD *)(a2 + 8 * v48 + 16) = *(_DWORD *)(v8 + 12);
    *(_DWORD *)(a2 + 8 * v32 + 8) = v28;
    *(_DWORD *)(a2 + 8 * v32 + 12) = v30;
    v10 = v28 + v30;
    if ( LOBYTE(BugCheckParameter4[0]) )
    {
      ExFreePoolWithTag(Src, 0);
    }
    else
    {
      v33 = *(_QWORD *)(v9 + 32);
      if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v33, (__int64)&BugCheckParameter4[3]);
      }
      else
      {
        HvpReleaseCellPaged(v33, (unsigned int *)&BugCheckParameter4[3]);
      }
    }
    Src = 0LL;
LABEL_62:
    v11 = v31 + v28;
    v44 = v31 + v28;
    v34 = *(_QWORD *)(v9 + 32);
    if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v34, (__int64)&v43);
    }
    else
    {
      HvpReleaseCellPaged(v34, (unsigned int *)&v43);
    }
    v13 = (unsigned int)(v45 + 1);
    v7 = 1;
  }
  started = -1073741772;
LABEL_35:
  v7 = 1;
LABEL_70:
  v8 = 0LL;
LABEL_71:
  if ( Src )
  {
    if ( LOBYTE(BugCheckParameter4[0]) )
    {
      ExFreePoolWithTag(Src, 0);
    }
    else
    {
      v35 = *(_QWORD *)(v9 + 32);
      if ( (*(_BYTE *)(v35 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v35, (__int64)&BugCheckParameter4[3]);
      }
      else
      {
        HvpReleaseCellPaged(v35, (unsigned int *)&BugCheckParameter4[3]);
      }
    }
  }
  if ( v8 )
  {
    v36 = *(_QWORD *)(v9 + 32);
    if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v36, (__int64)&v43);
    }
    else
    {
      HvpReleaseCellPaged(v36, (unsigned int *)&v43);
    }
  }
  if ( v7 )
  {
    CmpUnlockKcbStack((__int64)&v50);
  }
  if ( *((_QWORD *)&v51 + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&v51 + 1));
  }
  return (unsigned int)started;
}
