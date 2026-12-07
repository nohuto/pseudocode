/*
 * XREFs of CmpLightWeightPrepareSetSecDescUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLightWeightCleanupSetSecDescUoW
 *     ExAllocatePool2
 *     HvMarkCellDirty
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightPrepareSetSecDescUoW(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // r14
  ULONG_PTR v4; // rbx
  unsigned int v5; // r12d
  unsigned int *Pool2; // rax
  unsigned int *v7; // r15
  int SecurityDescriptorNode; // edi
  unsigned __int64 CellFlat; // rax
  __int64 v10; // r13
  ULONG_PTR v11; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned int v13; // edi
  unsigned __int64 v14; // rax
  ULONG_PTR v15; // rdx
  unsigned __int64 v16; // rax
  unsigned int v17; // r12d
  unsigned int v19[2]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v20[4]; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+50h]
  unsigned int v23; // [rsp+B0h] [rbp+58h]
  unsigned int v24; // [rsp+B8h] [rbp+60h] BYREF
  int v25; // [rsp+BCh] [rbp+64h]

  v1 = *(_QWORD *)(a1 + 48);
  v19[0] = -1;
  v19[1] = 0;
  v25 = 0;
  v2 = 0LL;
  v20[1] = 0;
  v3 = 0LL;
  v24 = -1;
  v20[0] = -1;
  v4 = *(_QWORD *)(v1 + 32);
  v5 = *(_DWORD *)(v1 + 40);
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'wUMC');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *((_QWORD *)Pool2 + 1) = v4;
  *Pool2 = -1;
  if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v4, v5, v19);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v4, v5, (__int64)v19);
  }
  v10 = CellFlat;
  if ( !CellFlat )
  {
    goto LABEL_7;
  }
  SecurityDescriptorNode = HvMarkCellDirty(v4, v5, 1);
  if ( SecurityDescriptorNode >= 0 )
  {
    v11 = *(unsigned int *)(a1 + 96);
    if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v4, v11, &v24);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v4, v11, (__int64)&v24);
    }
    v2 = CellPaged;
    if ( !CellPaged
      || ((v13 = *(_DWORD *)(v10 + 44), (*(_BYTE *)(v4 + 140) & 1) == 0)
        ? (v14 = HvpGetCellPaged(v4, v13, (__int64)v20))
        : (v14 = HvpGetCellFlat(v4, v13, v20)),
          (v3 = v14) == 0) )
    {
LABEL_7:
      SecurityDescriptorNode = -1073741670;
      goto LABEL_8;
    }
    v22 = *(_DWORD *)(v14 + 8);
    v23 = *(_DWORD *)(v14 + 4);
    SecurityDescriptorNode = HvMarkCellDirty(v4, v13, 1);
    if ( SecurityDescriptorNode >= 0 )
    {
      SecurityDescriptorNode = HvMarkCellDirty(v4, v22, 1);
      if ( SecurityDescriptorNode >= 0 )
      {
        SecurityDescriptorNode = HvMarkCellDirty(v4, v23, 1);
        if ( SecurityDescriptorNode >= 0 )
        {
          SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(v4, v5, v10, v5 >> 31, (void *)(v2 + 20), 1, v7);
          if ( SecurityDescriptorNode >= 0 )
          {
            if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v4, (__int64)&v24);
            }
            else
            {
              HvpReleaseCellPaged(v4, &v24);
            }
            v15 = *v7;
            v16 = (*(_BYTE *)(v4 + 140) & 1) != 0
                ? HvpGetCellFlat(v4, v15, &v24)
                : HvpGetCellPaged(v4, v15, (__int64)&v24);
            v17 = *(_DWORD *)(v16 + 4);
            v2 = v16;
            SecurityDescriptorNode = HvMarkCellDirty(v4, *(unsigned int *)(v16 + 8), 1);
            if ( SecurityDescriptorNode >= 0 )
            {
              SecurityDescriptorNode = HvMarkCellDirty(v4, v17, 1);
              if ( SecurityDescriptorNode >= 0 )
              {
                SecurityDescriptorNode = 0;
                *(_QWORD *)(a1 + 104) = v7;
LABEL_9:
                if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v4, (__int64)v19);
                }
                else
                {
                  HvpReleaseCellPaged(v4, v19);
                }
                goto LABEL_34;
              }
            }
          }
        }
      }
    }
  }
LABEL_8:
  CmpLightWeightCleanupSetSecDescUoW(v7);
  if ( v10 )
  {
    goto LABEL_9;
  }
LABEL_34:
  if ( v2 )
  {
    if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v4, (__int64)&v24);
    }
    else
    {
      HvpReleaseCellPaged(v4, &v24);
    }
  }
  if ( v3 )
  {
    if ( (*(_BYTE *)(v4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v4, (__int64)v20);
    }
    else
    {
      HvpReleaseCellPaged(v4, v20);
    }
  }
  return (unsigned int)SecurityDescriptorNode;
}
