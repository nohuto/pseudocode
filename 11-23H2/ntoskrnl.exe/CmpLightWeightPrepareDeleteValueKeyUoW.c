/*
 * XREFs of CmpLightWeightPrepareDeleteValueKeyUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmpAllocatePool
 *     CmpFindNameInList
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeValueNameString
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightUpdateSharedSetValueData
 *     CmpMarkValueDataDirty
 *     CmpRemoveValueFromList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightPrepareDeleteValueKeyUoW(__int64 a1)
{
  int *v1; // rbx
  __int64 v3; // rax
  ULONG_PTR v4; // rdi
  int SetValueData; // ebx
  _DWORD *Pool; // rax
  _DWORD *v7; // rsi
  ULONG_PTR v8; // rdx
  unsigned __int64 CellFlat; // rax
  ULONG_PTR v10; // r15
  _WORD *Pool2; // rax
  void *v12; // r13
  unsigned int v13; // r15d
  __int64 CellPaged; // rax
  __int64 v15; // r12
  unsigned int *v17; // [rsp+30h] [rbp-28h] BYREF
  _OWORD v18[2]; // [rsp+38h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+50h] BYREF
  unsigned int v21; // [rsp+B0h] [rbp+58h] BYREF
  int v22; // [rsp+B4h] [rbp+5Ch]
  unsigned int v23; // [rsp+B8h] [rbp+60h] BYREF
  int v24; // [rsp+BCh] [rbp+64h]

  v1 = *(int **)(a1 + 104);
  v20 = 0;
  LODWORD(BugCheckParameter4) = 0;
  v24 = 0;
  v22 = 0;
  v3 = *(_QWORD *)(a1 + 48);
  v23 = -1;
  v21 = -1;
  v17 = (unsigned int *)v1;
  v4 = *(_QWORD *)(v3 + 32);
  v18[0] = 0LL;
  if ( !v1 )
  {
    SetValueData = CmpLightWeightCreateSetValueData(a1, (int **)&v17);
    if ( SetValueData < 0 )
    {
      return (unsigned int)SetValueData;
    }
    v1 = (int *)v17;
    CmpLightWeightUpdateSharedSetValueData((__int64)v17, *(_QWORD *)(a1 + 48));
    --*v1;
  }
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, 0x10uLL, 0x77554D43u);
  v7 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  *Pool = -1;
  Pool[1] = -1;
  v8 = *(unsigned int *)(a1 + 88);
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v4, v8, &v23);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v4, v8, (__int64)&v23);
  }
  v10 = CellFlat;
  if ( !CellFlat )
  {
    SetValueData = -1073741670;
LABEL_31:
    CmpFreeTransientPoolWithTag(v7, 0x77554D43u);
    return (unsigned int)SetValueData;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x8000uLL, 'bSMC');
  v12 = Pool2;
  if ( Pool2
    && (CmpInitializeValueNameString(v10, (__int64)v18, Pool2),
        v17 = (unsigned int *)(v1 + 1),
        CmpFindNameInList(v4, (unsigned int *)v1 + 1, (__int64)v18, 0, &v20, &BugCheckParameter4)) )
  {
    v13 = BugCheckParameter4;
    if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v4, (unsigned int)BugCheckParameter4, &v21);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v4, BugCheckParameter4, (__int64)&v21);
    }
    v15 = CellPaged;
    SetValueData = CmpMarkValueDataDirty(v4, CellPaged);
    if ( SetValueData >= 0 )
    {
      SetValueData = HvpMarkCellDirty(v4, v13, 0, 0);
      if ( SetValueData >= 0 )
      {
        SetValueData = CmpRemoveValueFromList(v4, v20, v17);
        if ( SetValueData >= 0 )
        {
          v7[1] = v13;
          SetValueData = 0;
          *(_QWORD *)(a1 + 112) = v7;
          v7 = 0LL;
        }
      }
    }
    if ( v15 )
    {
      if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v4, (__int64)&v21);
      }
      else
      {
        HvpReleaseCellPaged(v4, &v21);
      }
    }
  }
  else
  {
    SetValueData = -1073741670;
  }
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v4, (__int64)&v23);
  }
  else
  {
    HvpReleaseCellPaged(v4, &v23);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( v7 )
  {
    goto LABEL_31;
  }
  return (unsigned int)SetValueData;
}
