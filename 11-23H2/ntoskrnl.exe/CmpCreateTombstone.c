/*
 * XREFs of CmpCreateTombstone
 * Callers:
 *     CmDeleteLayeredKey
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpAddSubKey
 *     CmpAssignSecurityDescriptor
 *     CmpCleanUpSubKeyInfo
 *     CmpFreeKeyByCell
 *     CmpGetKcbAtLayerHeight
 *     CmpGetPhaseAccessBit
 *     CmpGetSecurityDescriptorForKcbStack
 *     CmpIncrementKcbSequenceNumber
 *     CmpRebuildKcbCacheFromNode
 *     CmpUpdateKeyNodeAccessBits
 *     CmUnlockHiveSecurity
 *     HvAllocateCell
 *     HvLockHiveFlusherShared
 *     HvMarkCellDirty
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     memmove
 *     memset
 */

__int64 __fastcall CmpCreateTombstone(__int64 a1, __int64 a2)
{
  __int64 KcbAtLayerHeight; // r14
  __int64 v4; // rdi
  __int64 v5; // rax
  __int16 i; // dx
  __int16 v7; // dx
  int v8; // ebx
  unsigned int v9; // r12d
  int v10; // eax
  char *v11; // rsi
  int v12; // ebx
  unsigned int v13; // ecx
  void *SecurityDescriptorForKcbStack; // rbx
  unsigned int v15; // r15d
  ULONG_PTR v16; // rcx
  ULONG_PTR v17; // rcx
  ULONG_PTR v18; // rdx
  __int64 CellFlat; // rax
  __int64 v20; // rbx
  unsigned __int16 v21; // dx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int BugCheckParameter4; // [rsp+80h] [rbp+48h] BYREF
  int BugCheckParameter4_4; // [rsp+84h] [rbp+4Ch]
  __int64 v27; // [rsp+88h] [rbp+50h] BYREF
  __int64 v28; // [rsp+90h] [rbp+58h] BYREF
  void *v29; // [rsp+98h] [rbp+60h] BYREF

  BugCheckParameter4_4 = HIDWORD(a1);
  v28 = 0LL;
  v27 = 0LL;
  BugCheckParameter4 = -1;
  v29 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v28);
  HvpGetCellContextReinitialize((__int64)&v27);
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a2, *(_WORD *)(a2 + 2));
  v4 = *(_QWORD *)(KcbAtLayerHeight + 72);
  v5 = 0LL;
  for ( i = *(_WORD *)(KcbAtLayerHeight + 66); i >= 0; i = v7 - 1 )
  {
    v5 = CmpGetKcbAtLayerHeight(a2, i);
    if ( *(_DWORD *)(v5 + 40) != -1 )
    {
      break;
    }
  }
  v8 = *(_DWORD *)(v5 + 40) >> 31;
  if ( *(int *)(v4 + 40) < 0 )
  {
    v8 = 1;
  }
  HvLockHiveFlusherShared(*(_QWORD *)(KcbAtLayerHeight + 32));
  v9 = *(unsigned __int16 *)(*(_QWORD *)(KcbAtLayerHeight + 80) + 24LL) + 76;
  v10 = HvAllocateCell(*(_QWORD *)(KcbAtLayerHeight + 32), v9, v8, &BugCheckParameter4, (__int64 *)&v29, (__int64)&v28);
  v11 = (char *)v29;
  v12 = v10;
  if ( v10 < 0 )
  {
    v15 = BugCheckParameter4;
  }
  else
  {
    memset(v29, 0, v9);
    *(_DWORD *)v11 = 27502;
    v11[12] = CmpGetPhaseAccessBit();
    v11[13] = v11[13] & 0xFC | 1;
    if ( (**(_DWORD **)(KcbAtLayerHeight + 80) & 1) != 0 )
    {
      *((_WORD *)v11 + 1) = 32;
    }
    *(_QWORD *)(v11 + 4) = 0LL;
    *((_DWORD *)v11 + 4) = *(_DWORD *)(v4 + 40);
    *((_DWORD *)v11 + 7) = -1;
    *((_DWORD *)v11 + 8) = -1;
    *((_DWORD *)v11 + 10) = -1;
    *((_DWORD *)v11 + 11) = -1;
    *((_DWORD *)v11 + 12) = -1;
    *((_WORD *)v11 + 37) = 0;
    *((_DWORD *)v11 + 13) &= 0xFFF0FFFF;
    v11[55] = 0;
    *((_DWORD *)v11 + 13) &= 0xFF0FFFFF;
    v13 = *(unsigned __int16 *)(*(_QWORD *)(KcbAtLayerHeight + 80) + 24LL);
    *((_WORD *)v11 + 36) = v13;
    memmove(v11 + 76, (const void *)(*(_QWORD *)(KcbAtLayerHeight + 80) + 26LL), v13);
    SecurityDescriptorForKcbStack = (void *)CmpGetSecurityDescriptorForKcbStack(a2, 0LL);
    CmLockHiveSecurityExclusive(*(_QWORD *)(KcbAtLayerHeight + 32));
    v15 = BugCheckParameter4;
    v12 = CmpAssignSecurityDescriptor(
            *(_QWORD *)(KcbAtLayerHeight + 32),
            BugCheckParameter4,
            (__int64)v11,
            SecurityDescriptorForKcbStack);
    CmUnlockHiveSecurity(*(_QWORD *)(KcbAtLayerHeight + 32));
    if ( v12 >= 0 )
    {
      v12 = HvMarkCellDirty(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), 0);
      if ( v12 >= 0 )
      {
        v12 = CmpAddSubKey(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), v15);
        if ( v12 >= 0 )
        {
          CmpIncrementKcbSequenceNumber(KcbAtLayerHeight);
          *(_DWORD *)(KcbAtLayerHeight + 40) = v15;
          v15 = -1;
          CmpRebuildKcbCacheFromNode(v16, (__int64)v11, 0LL, 0);
          v17 = *(_QWORD *)(v4 + 32);
          v18 = *(unsigned int *)(v4 + 40);
          if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v17, v18, &v27);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v17, v18, (__int64)&v27);
          }
          v20 = CellFlat;
          CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v4 + 32), CellFlat, *(_DWORD *)(v4 + 40));
          v21 = *((_WORD *)v11 + 36);
          if ( (v11[2] & 0x20) != 0 )
          {
            v21 *= 2;
          }
          if ( (unsigned __int16)*(_DWORD *)(v20 + 52) < (unsigned int)v21 )
          {
            *(_WORD *)(v20 + 52) = v21;
          }
          CmpIncrementKcbSequenceNumber(v4);
          v22 = *(_QWORD *)(v4 + 32);
          *(_WORD *)(v4 + 176) = *(_WORD *)(v20 + 52);
          if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v22, (__int64)&v27);
          }
          else
          {
            HvpReleaseCellPaged(v22, (unsigned int *)&v27);
          }
          CmpCleanUpSubKeyInfo(v4, 1);
          v12 = 0;
        }
      }
    }
  }
  if ( v11 )
  {
    v23 = *(_QWORD *)(KcbAtLayerHeight + 32);
    if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v23, (__int64)&v28);
    }
    else
    {
      HvpReleaseCellPaged(v23, (unsigned int *)&v28);
    }
  }
  if ( v15 != -1 )
  {
    CmpFreeKeyByCell(*(_QWORD *)(KcbAtLayerHeight + 32), v15, 0);
  }
  HvUnlockHiveFlusherShared(*(_QWORD *)(KcbAtLayerHeight + 32));
  return (unsigned int)v12;
}
