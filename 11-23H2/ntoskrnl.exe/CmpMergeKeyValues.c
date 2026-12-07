/*
 * XREFs of CmpMergeKeyValues
 * Callers:
 *     CmpCopySyncTree2
 *     CmSaveMergedKeys
 * Callees:
 *     CmpAddValueToListEx
 *     CmpAllocatePool
 *     CmpCopyValue
 *     CmpFindNameInListWithStatus
 *     CmpInitializeValueNameString
 *     CmpSyncKeyValues
 *     CmSiFreeMemory
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMergeKeyValues(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        _DWORD *a3,
        ULONG_PTR a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v6; // r15d
  __int64 v8; // rax
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int NameInListWithStatus; // ebx
  unsigned int v13; // r14d
  ULONG_PTR v14; // rdx
  unsigned int v15; // r13d
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v17; // r12
  unsigned int *v18; // rsi
  ULONG_PTR v19; // rdx
  ULONG_PTR v20; // rax
  __int16 v22; // [rsp+30h] [rbp-40h]
  unsigned int v23[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v24[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h]
  PPRIVILEGE_SET Privileges; // [rsp+58h] [rbp-18h]
  __int128 v27; // [rsp+60h] [rbp-10h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+50h] BYREF
  ULONG_PTR BugCheckParameter3a; // [rsp+C8h] [rbp+58h]

  BugCheckParameter3a = a4;
  LODWORD(v28) = a2;
  v6 = 0;
  v24[1] = 0;
  v23[1] = 0;
  v8 = a6;
  v24[0] = -1;
  v23[0] = -1;
  v10 = a3[15];
  LODWORD(v29) = 0;
  LODWORD(v28) = 0;
  v27 = 0LL;
  if ( *(_DWORD *)(a6 + 60) < v10 )
  {
    *(_DWORD *)(a6 + 60) = v10;
  }
  v11 = a3[16];
  if ( *(_DWORD *)(v8 + 64) < v11 )
  {
    *(_DWORD *)(v8 + 64) = v11;
  }
  v25 = v8 + 36;
  if ( *(_DWORD *)(v8 + 36) )
  {
    v13 = a3[9];
    if ( !v13 )
    {
      return 0;
    }
    Privileges = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_PAGED, 0x7FFFuLL, 0x20204D43u);
    if ( Privileges )
    {
      v14 = (unsigned int)a3[10];
      v15 = a5 >> 31;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, v14, v24);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, v14, (__int64)v24);
      }
      v17 = CellFlat;
      v18 = (unsigned int *)CellFlat;
      while ( 1 )
      {
        v19 = *v18;
        v20 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
            ? HvpGetCellFlat(BugCheckParameter3, v19, v23)
            : HvpGetCellPaged(BugCheckParameter3, v19, (__int64)v23);
        CmpInitializeValueNameString(v20, (__int64)&v27, Privileges);
        NameInListWithStatus = CmpFindNameInListWithStatus(
                                 BugCheckParameter3a,
                                 (unsigned int *)v25,
                                 (__int64)&v27,
                                 0,
                                 (unsigned int *)&v28,
                                 &a6);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v23);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v23);
        }
        if ( NameInListWithStatus < 0 )
        {
          if ( NameInListWithStatus != -1073741772 )
          {
            break;
          }
          NameInListWithStatus = CmpCopyValue(BugCheckParameter3, *v18, BugCheckParameter3a, v15, (unsigned int *)&v29);
          if ( NameInListWithStatus < 0 )
          {
            break;
          }
          NameInListWithStatus = CmpAddValueToListEx(BugCheckParameter3a, v29, v28, v15, (unsigned int *)v25, 1);
          if ( NameInListWithStatus < 0 )
          {
            break;
          }
        }
        ++v6;
        ++v18;
        if ( v6 >= v13 )
        {
          NameInListWithStatus = 0;
          break;
        }
      }
      if ( v17 )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v24);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v24);
        }
      }
      CmSiFreeMemory(Privileges);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    NameInListWithStatus = CmpSyncKeyValues(BugCheckParameter3, a2, (__int64)a3, a4, a5, v8, v22);
    if ( NameInListWithStatus >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)NameInListWithStatus;
}
