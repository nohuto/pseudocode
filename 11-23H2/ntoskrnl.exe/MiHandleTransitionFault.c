/*
 * XREFs of MiHandleTransitionFault
 * Callers:
 *     MiResolveTransitionFault
 * Callees:
 *     KeBugCheckEx
 *     KeSetEvent
 *     MiDiscardTransitionPteEx
 *     MiFreeInPageSupportBlock
 *     MiIdealClusterPage
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiMakeTransitionHeatBatch
 *     MiMigratePfn
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 */

__int64 __fastcall MiHandleTransitionFault(
        unsigned __int64 *a1,
        __int64 *BugCheckParameter2,
        __int64 a3,
        volatile signed __int32 *a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        __int64 **Address)
{
  __int64 **v7; // r15
  void *v8; // rbx
  _QWORD *v9; // r14
  __int64 v10; // r10
  volatile signed __int32 *BugCheckParameter4; // rdi
  unsigned __int64 v13; // rdx
  __int16 v14; // cx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 **v17; // r12
  unsigned __int64 v18; // r8
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 **v21; // r13
  unsigned __int64 v22; // rdx
  __int64 v23; // r12
  __int64 v24; // r12
  __int64 v25; // rbx
  __int64 v26; // rdx
  unsigned __int64 v27; // r13
  unsigned __int64 v28; // r8
  __int64 v29; // rax
  ULONG_PTR v31; // r9
  __int64 TransitionHeatBatch; // rax
  int v33; // eax
  volatile signed __int32 *v34; // rax
  __int64 *v35; // rbx
  __int64 v38; // [rsp+98h] [rbp+20h] BYREF

  v7 = Address;
  v8 = (void *)a3;
  v9 = (_QWORD *)a5;
  v10 = *((_QWORD *)a4 + 5);
  BugCheckParameter4 = a4;
  LOBYTE(v38) = 0;
  *Address = 0LL;
  *v9 = 0LL;
  if ( v10 >= 0 )
  {
    v31 = *((_QWORD *)a4 + 1);
    if ( BugCheckParameter2 != (__int64 *)(v31 | 0x8000000000000000uLL) )
    {
      KeBugCheckEx(0x1Au, 0x888AuLL, (ULONG_PTR)BugCheckParameter2, v31, (ULONG_PTR)BugCheckParameter4);
    }
  }
  v13 = *((_QWORD *)BugCheckParameter4 + 2);
  v14 = v13;
  v15 = v13 >> 11;
  v16 = v13 >> 3;
  v17 = 0LL;
  Address = 0LL;
  v18 = *a1;
  v19 = 1LL;
  if ( (v14 & 0x400) != 0 )
  {
    LOBYTE(v16) = v15;
  }
  a5 = *a1;
  if ( (v16 & 1) != 0 )
  {
    if ( v18 <= 0x7FFFFFFEFFFFLL && v10 >= 0 )
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(a5);
      v17 = Address;
      MiUnlockVadTree(1, 0x11u);
    }
    TransitionHeatBatch = MiMakeTransitionHeatBatch(BugCheckParameter4, (__int64)v17, 0LL);
    a1[14] = TransitionHeatBatch;
    if ( TransitionHeatBatch )
    {
      goto LABEL_53;
    }
    v18 = a5;
  }
  v20 = *((_QWORD *)BugCheckParameter4 + 5);
  v21 = v17;
  if ( v20 >= 0
    || (v22 = *((_QWORD *)BugCheckParameter4 + 2), (v22 & 0x400) == 0)
    || (((unsigned __int64)v20 >> 60) & 7) == 3 )
  {
LABEL_16:
    if ( (MiUnlinkPageFromListEx((ULONG_PTR)BugCheckParameter4, 0) & 3) == 0 )
    {
      v26 = *((_QWORD *)BugCheckParameter4 + 5);
      if ( (v26 & 0x20000000000000LL) != 0 )
      {
        goto LABEL_24;
      }
      v27 = a5;
      if ( a5 > 0x7FFFFFFEFFFFLL || *((_WORD *)BugCheckParameter4 + 16) )
      {
        goto LABEL_22;
      }
      v28 = KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28];
      if ( v26 >= 0 )
      {
        if ( !*(_QWORD *)(v28 + 408) )
        {
          goto LABEL_22;
        }
      }
      else if ( (BugCheckParameter4[4] & 0x400LL) != 0 || !*(_QWORD *)(v28 + 416) )
      {
        goto LABEL_22;
      }
      if ( v17 || (MiLockVadTree(1), v17 = MiLocateAddress(v27), MiUnlockVadTree(1, 0x11u), v17) )
      {
        if ( MiVadPageSizes[(*((_DWORD *)v17 + 12) >> 19) & 3] == 16 )
        {
          if ( *((__int64 *)BugCheckParameter4 + 5) < 0 )
          {
            if ( ((_DWORD)v17[6] & 0x200000) != 0 )
            {
              goto LABEL_67;
            }
LABEL_62:
            v34 = MiIdealClusterPage(
                    a1,
                    (__int64)v17,
                    BugCheckParameter2,
                    a6,
                    (unsigned __int8 *)BugCheckParameter4,
                    v8,
                    &v38);
            v19 = (__int64)v34;
            if ( v34 )
            {
              if ( BugCheckParameter4 != v34 )
              {
                BugCheckParameter4 = v34;
                *v9 = v34;
              }
            }
            else
            {
              _InterlockedAnd64((volatile signed __int64 *)BugCheckParameter4 + 3, 0x7FFFFFFFFFFFFFFFuLL);
              if ( v8 )
              {
                MiUnlockProtoPoolPage((__int64)v8, 0x11u);
              }
            }
            goto LABEL_67;
          }
          if ( ((_DWORD)v17[6] & 0x200000) != 0 )
          {
            goto LABEL_62;
          }
        }
      }
LABEL_67:
      if ( (_BYTE)v38 )
      {
LABEL_23:
        if ( !v19 )
        {
          goto LABEL_69;
        }
LABEL_24:
        v29 = *((_QWORD *)BugCheckParameter4 + 3);
        ++*((_WORD *)BugCheckParameter4 + 16);
        *((_QWORD *)BugCheckParameter4 + 3) = v29 & 0xC000000000000000uLL | 1;
        *((_BYTE *)BugCheckParameter4 + 34) = *((_BYTE *)BugCheckParameter4 + 34) & 0xF8 | 6;
        return 0LL;
      }
      if ( !v19 )
      {
LABEL_69:
        v35 = *v7;
        if ( *v7 )
        {
          if ( *((int *)v35 + 44) > 1 )
          {
            KeSetEvent((PRKEVENT)(v35 + 7), 0, 0);
          }
          MiFreeInPageSupportBlock((PSLIST_ENTRY)v35);
          *v7 = 0LL;
        }
        return 3221226548LL;
      }
LABEL_22:
      v19 = MiMigratePfn((__int64)a1, (__int64)BugCheckParameter4, (__int64)v8, v7);
      *v9 = v19;
      BugCheckParameter4 = (volatile signed __int32 *)v19;
      goto LABEL_23;
    }
    MiDiscardTransitionPteEx((ULONG_PTR)BugCheckParameter4, 0);
LABEL_53:
    _InterlockedAnd64((volatile signed __int64 *)BugCheckParameter4 + 3, 0x7FFFFFFFFFFFFFFFuLL);
    if ( v8 )
    {
      MiUnlockProtoPoolPage((__int64)v8, 0x11u);
    }
    return 3221226548LL;
  }
  v23 = *((_QWORD *)BugCheckParameter4 + 2);
  if ( qword_140C65C00 && (v22 & 0x10) == 0 )
  {
    v23 = ~qword_140C65C00 & v22;
  }
  v24 = v23 >> 16;
  if ( (*(_DWORD *)(*(_QWORD *)v24 + 56LL) & 0x20) == 0 )
  {
LABEL_15:
    v17 = Address;
    goto LABEL_16;
  }
  v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 96LL) + 40LL);
  if ( !v25 || (v25 & 0xFFFFFFFFFFFFFFF8uLL) == 8 || (v25 & 3) == 2 )
  {
LABEL_14:
    v8 = (void *)a3;
    goto LABEL_15;
  }
  if ( v18 >= 0xFFFF800000000000uLL )
  {
    if ( ((((v22 >> 5) & 2) != 0) & _bittest((const signed __int32 *)&MiFlags, 0xFu)) == 0 )
    {
      goto LABEL_14;
    }
LABEL_43:
    if ( !v21 )
    {
      goto LABEL_49;
    }
    goto LABEL_44;
  }
  if ( !Address )
  {
    MiLockVadTree(1);
    v21 = MiLocateAddress(a5);
    MiUnlockVadTree(1, 0x11u);
    goto LABEL_43;
  }
LABEL_44:
  v33 = *((_DWORD *)v21 + 12);
  if ( (v33 & 0x70) == 0x20
    && ((v33 & 0xF80) == 0x80
     || ((_DWORD)v21[8] & 0x8000000) != 0 && (v25 & 4) == 0
     || (MiFlags & 0x400) != 0 && (*(_BYTE *)(v24 + 34) & 2) != 0) )
  {
    goto LABEL_14;
  }
LABEL_49:
  _InterlockedAnd64((volatile signed __int64 *)BugCheckParameter4 + 3, 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 )
  {
    MiUnlockProtoPoolPage(a3, 0x11u);
  }
  return 3221226536LL;
}
