/*
 * XREFs of CmpUndoDeleteKeyForTransEx
 * Callers:
 *     CmpCreateChild
 * Callees:
 *     CmListGetPrevElement
 *     CmLockHiveSecurityExclusive
 *     CmpAllocateUnitOfWork
 *     CmpDereferenceSecurityNode
 *     CmpFindSecurityCellCacheIndex
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpRundownUnitOfWork
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmUnlockHiveSecurity
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvFreeCell
 *     HvLockHiveFlusherShared
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     KeBugCheckEx
 */

__int64 __fastcall CmpUndoDeleteKeyForTransEx(ULONG_PTR BugCheckParameter3, __int64 a2, void *a3)
{
  __int64 v4; // rcx
  __int64 *Pool2; // r12
  __int64 v6; // rcx
  __int64 PrevElement; // r13
  __int64 v8; // rax
  __int64 v9; // r9
  unsigned int v10; // r10d
  __int64 *v11; // rsi
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  ULONG_PTR v14; // rcx
  ULONG_PTR v15; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v17; // rcx
  ULONG_PTR v18; // rcx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v20; // r14
  int SecurityDescriptorNode; // ebx
  __int64 *v22; // r15
  _QWORD *UnitOfWork; // rax
  int *v24; // rbx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int v28; // eax
  PVOID *v29; // rdi
  __int64 v30; // r15
  __int64 v31; // rcx
  _QWORD *v32; // r15
  unsigned int v33; // r14d
  ULONG_PTR v34; // rcx
  ULONG_PTR v35; // rdx
  __int64 v36; // rax
  unsigned int v37; // edx
  ULONG_PTR v38; // rcx
  _DWORD *v39; // rax
  __int64 v40; // rax
  ULONG_PTR v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v45[2]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v46[2]; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v47; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v48[2]; // [rsp+58h] [rbp-11h] BYREF
  int v49; // [rsp+60h] [rbp-9h]
  __int64 v50; // [rsp+68h] [rbp-1h]
  int *v51; // [rsp+70h] [rbp+7h]
  __int64 v52; // [rsp+78h] [rbp+Fh]
  __int64 v53; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v54; // [rsp+D8h] [rbp+6Fh]
  void *Src; // [rsp+E0h] [rbp+77h]
  ULONG_PTR v56; // [rsp+E8h] [rbp+7Fh] BYREF

  Src = a3;
  v54 = a2;
  v50 = 0LL;
  v47 = 0;
  v4 = *(_QWORD *)(BugCheckParameter3 + 72);
  v46[1] = 0;
  Pool2 = 0LL;
  v53 = 0LL;
  v48[1] = 0;
  v49 = -1;
  LODWORD(v56) = -1;
  v46[0] = -1;
  v48[0] = -1;
  PrevElement = CmListGetPrevElement(v4 + 208, &v53);
  if ( !PrevElement )
  {
    return 3221225524LL;
  }
  do
  {
    if ( *(_DWORD *)(PrevElement + 68) == 3 && *(_QWORD *)(PrevElement + 88) == BugCheckParameter3 )
    {
      break;
    }
    PrevElement = CmListGetPrevElement(v6, &v53);
  }
  while ( PrevElement );
  if ( !PrevElement )
  {
    return 3221225524LL;
  }
  v53 = 0LL;
  v8 = CmListGetPrevElement(BugCheckParameter3 + 208, &v53);
  v52 = v8;
  if ( !v8 || *(_DWORD *)(v8 + 68) != 2 )
  {
    return 3221225524LL;
  }
  v11 = (__int64 *)(BugCheckParameter3 + 32);
  if ( *(_QWORD *)(BugCheckParameter3 + 288) == v9 )
  {
    v12 = *(_DWORD *)(BugCheckParameter3 + 280);
    v13 = *(_DWORD *)(BugCheckParameter3 + 284);
    LODWORD(v53) = v12;
  }
  else
  {
    v14 = *v11;
    v15 = *(unsigned int *)(BugCheckParameter3 + 40);
    v45[0] = v10;
    v45[1] = 0;
    if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v14, v15, v45);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v14, v15, (__int64)v45);
    }
    if ( !CellFlat )
    {
      return 3221225626LL;
    }
    v17 = *v11;
    v12 = *(_DWORD *)(CellFlat + 36);
    v13 = *(_DWORD *)(CellFlat + 40);
    LODWORD(v53) = v12;
    if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v17, (__int64)v45);
    }
    else
    {
      HvpReleaseCellPaged(v17, v45);
    }
  }
  if ( !v12 )
  {
    goto LABEL_45;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v12, '74MC');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v18 = *v11;
  if ( (*(_BYTE *)(*v11 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v18, v13, v46);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v18, v13, (__int64)v46);
  }
  v20 = CellPaged;
  if ( CellPaged )
  {
    v45[0] = 0;
    if ( (_DWORD)v53 )
    {
      v22 = Pool2;
      v51 = (int *)CellPaged;
      while ( 1 )
      {
        UnitOfWork = CmpAllocateUnitOfWork();
        *v22 = (__int64)UnitOfWork;
        if ( !UnitOfWork )
        {
          break;
        }
        CmpTransEnlistUowInKcb(UnitOfWork, BugCheckParameter3);
        SecurityDescriptorNode = CmpTransEnlistUowInCmTrans((_QWORD *)*v22, v54);
        if ( SecurityDescriptorNode < 0 )
        {
          goto LABEL_34;
        }
        if ( !CmpLockIXLockIntent((unsigned int *)(BugCheckParameter3 + 248), *v22)
          || !CmpLockIXLockExclusive(BugCheckParameter3 + 264, (_QWORD *)*v22, 1) )
        {
          SecurityDescriptorNode = -1072103423;
          goto LABEL_34;
        }
        v24 = v51;
        *(_DWORD *)(*v22 + 68) = 6;
        v25 = *v24;
        v26 = *v22++;
        v51 = v24 + 1;
        *(_DWORD *)(v26 + 88) = v25;
        if ( ++v45[0] >= (unsigned int)v53 )
        {
          goto LABEL_31;
        }
      }
      SecurityDescriptorNode = -1073741670;
LABEL_34:
      v28 = v53;
      goto LABEL_35;
    }
LABEL_31:
    v27 = *v11;
    if ( (*(_BYTE *)(*v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v27, (__int64)v46);
    }
    else
    {
      HvpReleaseCellPaged(v27, v46);
    }
LABEL_45:
    v32 = CmpAllocateUnitOfWork();
    if ( !v32 )
    {
      SecurityDescriptorNode = -1073741670;
      v20 = 0LL;
      goto LABEL_71;
    }
    HvLockHiveFlusherShared(*v11);
    CmLockHiveSecurityExclusive(*v11);
    CmpTransEnlistUowInKcb(v32, BugCheckParameter3);
    SecurityDescriptorNode = CmpTransEnlistUowInCmTrans(v32, v54);
    if ( SecurityDescriptorNode < 0 )
    {
      v33 = v49;
    }
    else
    {
      if ( !CmpLockIXLockExclusive(BugCheckParameter3 + 248, v32, 0)
        || !CmpLockIXLockExclusive(BugCheckParameter3 + 264, v32, 1) )
      {
        SecurityDescriptorNode = -1072103423;
LABEL_69:
        CmpRundownUnitOfWork(v32);
        ExFreePoolWithTag(v32, 'wUMC');
        v20 = 0LL;
LABEL_70:
        CmUnlockHiveSecurity(*v11);
        HvUnlockHiveFlusherShared(*v11);
LABEL_71:
        if ( !Pool2 )
        {
          goto LABEL_40;
        }
        if ( SecurityDescriptorNode >= 0 )
        {
          goto LABEL_39;
        }
        goto LABEL_73;
      }
      v32[11] = 0LL;
      *((_DWORD *)v32 + 17) = 9;
      v33 = -1;
      *((_DWORD *)v32 + 24) = -1;
      *((_BYTE *)v32 + 100) = 0;
      v34 = *v11;
      v35 = *(unsigned int *)(BugCheckParameter3 + 40);
      if ( (*(_BYTE *)(*v11 + 140) & 1) != 0 )
      {
        v36 = HvpGetCellFlat(v34, v35, v48);
      }
      else
      {
        v36 = HvpGetCellPaged(v34, v35, (__int64)v48);
      }
      v37 = *(_DWORD *)(BugCheckParameter3 + 40);
      v38 = *v11;
      v50 = v36;
      SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(v38, v37, v36, 1, Src, 1, (unsigned int *)&v56);
      if ( SecurityDescriptorNode < 0 )
      {
        v33 = v56;
      }
      else
      {
        if ( !CmpFindSecurityCellCacheIndex(*v11, v56, &v47) )
        {
          KeBugCheckEx(0x51u, 4uLL, 3uLL, BugCheckParameter3, (unsigned int)v56);
        }
        v39 = *(_DWORD **)(*(_QWORD *)(*v11 + 1888) + 16LL * v47 + 8);
        v32[11] = v39;
        *((_DWORD *)v32 + 24) = *v39;
        v40 = v52;
        *((_BYTE *)v32 + 100) = 1;
        v32 = 0LL;
        *(_DWORD *)(PrevElement + 68) = 13;
        *(_DWORD *)(v40 + 68) = 14;
        if ( *(_QWORD *)(BugCheckParameter3 + 288) )
        {
          v41 = *(unsigned int *)(BugCheckParameter3 + 284);
          if ( (_DWORD)v41 != -1 )
          {
            HvFreeCell(*v11, v41);
          }
        }
        v42 = v54;
        *(_DWORD *)(BugCheckParameter3 + 280) = 0;
        *(_DWORD *)(BugCheckParameter3 + 284) = -1;
        *(_QWORD *)(BugCheckParameter3 + 288) = v42;
      }
    }
    if ( v33 != -1 )
    {
      CmpDereferenceSecurityNode(*v11, v33);
    }
    if ( v50 )
    {
      v43 = *v11;
      if ( (*(_BYTE *)(*v11 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v43, (__int64)v48);
      }
      else
      {
        HvpReleaseCellPaged(v43, v48);
      }
    }
    v20 = 0LL;
    if ( !v32 )
    {
      goto LABEL_70;
    }
    goto LABEL_69;
  }
  SecurityDescriptorNode = -1073741670;
LABEL_73:
  v28 = v53;
  if ( (_DWORD)v53 )
  {
LABEL_35:
    v29 = (PVOID *)Pool2;
    v30 = v28;
    do
    {
      if ( *v29 )
      {
        CmpRundownUnitOfWork(*v29);
        ExFreePoolWithTag(*v29, 'wUMC');
      }
      ++v29;
      --v30;
    }
    while ( v30 );
  }
LABEL_39:
  ExFreePoolWithTag(Pool2, '74MC');
LABEL_40:
  if ( v20 )
  {
    v31 = *v11;
    if ( (*(_BYTE *)(*v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v31, (__int64)v46);
    }
    else
    {
      HvpReleaseCellPaged(v31, v46);
    }
  }
  return (unsigned int)SecurityDescriptorNode;
}
