/*
 * XREFs of MiSharedVaToPartition
 * Callers:
 *     MiActOnPte
 *     MiCreateSharedZeroPages
 *     MiResolvePageFileFault
 * Callees:
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiIsPrototypePteVadLookup
 *     MiLocateAddress
 *     MiLocateCloneAddress
 *     MiLockVadTree
 *     MiSessionLookupImage
 *     MiUnlockVadTree
 */

void *__fastcall MiSharedVaToPartition(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  _KPROCESS *v11; // rcx
  _QWORD *CloneAddress; // rax
  __int64 **Address; // rdi
  BOOL v14; // ecx
  __int64 *v16; // rax
  char v17; // al
  _QWORD *v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  _KPROCESS *Process; // rcx
  _QWORD *v22; // rax

  if ( !byte_140C67E94 )
  {
    return &MiSystemPartition;
  }
  v7 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174));
  v8 = MI_READ_PTE_LOCK_FREE(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v10 = v8;
  if ( (v8 & 0x400) != 0 && MI_PROTO_FORMAT_COMBINED(v8, v9) )
  {
    return **(void ***)(((a3 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  }
  if ( a2 >= 0xFFFF800000000000uLL )
  {
    v17 = *(_BYTE *)(a1 + 184) & 7;
    if ( v17 != 4 )
    {
      if ( v17 != 1 )
      {
        return (void *)v7;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( !Process[1].Affinity.StaticBitmap[25] )
      {
        return (void *)v7;
      }
      if ( (HIDWORD(Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        return (void *)v7;
      }
      v22 = MiSessionLookupImage(a2);
      if ( !v22 )
      {
        return (void *)v7;
      }
      v20 = v22[10];
      goto LABEL_34;
    }
    v18 = P;
    while ( v18 )
    {
      v19 = v18[11] & 0xFFFFFFFFFFFFF000uLL;
      if ( a2 < v19 + v18[4] )
      {
        if ( a2 >= v19 )
        {
          break;
        }
        v18 = (_QWORD *)*v18;
      }
      else
      {
        v18 = (_QWORD *)v18[1];
      }
    }
    if ( !v18 )
    {
      return (void *)v7;
    }
    v16 = (__int64 *)v18[6];
LABEL_28:
    v20 = *v16;
LABEL_34:
    if ( v20 )
    {
      return *(void **)(qword_140C67488 + 8LL * (*(_WORD *)(v20 + 60) & 0x3FF));
    }
    return (void *)v7;
  }
  if ( MiIsPrototypePteVadLookup(v10) )
  {
LABEL_12:
    MiLockVadTree(1);
    Address = MiLocateAddress(a2);
    MiUnlockVadTree(1, 0x11u);
    v14 = Feature_2563479867__private_IsEnabledNoReporting() != 0;
    if ( !Address )
    {
      return (void *)v7;
    }
    if ( !(v14 ? ((_DWORD)Address[6] & 0x200004) == 0 : ((_DWORD)Address[6] & 0x200000) == 0) )
    {
      return (void *)v7;
    }
    v16 = Address[9];
    if ( !v16 )
    {
      return (void *)v7;
    }
    goto LABEL_28;
  }
  v11 = KeGetCurrentThread()->ApcState.Process;
  if ( !v11[1].Affinity.StaticBitmap[12] || (CloneAddress = MiLocateCloneAddress((__int64)v11, a3)) == 0LL )
  {
    v7 = 0LL;
    goto LABEL_12;
  }
  v7 = *(_QWORD *)(CloneAddress[7] + 24LL);
  if ( !v7 )
  {
    goto LABEL_12;
  }
  return (void *)v7;
}
