/*
 * XREFs of MiTerminateWsle
 * Callers:
 *     MiDecommitPages
 *     MiDeleteEmptyPageTable
 *     MiRemoveSystemImagePage
 * Callees:
 *     MI_INTERLOCKED_EXCHANGE_PTE
 *     MI_READ_PTE_LOCK_FREE
 *     MiEvictPageTableLock
 *     MiGetWsleContents
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRebuildPageTableLeafAges
 *     MiRemoveWsle
 *     MiUnlockWsle
 *     MiWritePteShadow
 */

__int64 __fastcall MiTerminateWsle(__int64 a1, unsigned __int64 a2, char a3, int *a4)
{
  int v4; // ebp
  BOOL v7; // r14d
  int v8; // r12d
  unsigned __int64 v9; // rdi
  _BYTE *v10; // rcx
  unsigned __int64 v11; // rbx
  char WsleContents; // si
  int v13; // eax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v25; // [rsp+88h] [rbp+10h]
  int v26; // [rsp+90h] [rbp+18h]

  v4 = 0;
  v7 = 1;
  v8 = 10;
  v9 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = (_BYTE *)(48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v9) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  v25 = (__int64)v10;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v11 = *(_QWORD *)v9;
    v26 = 1;
    v8 = 10 - ((a3 & 2) != 0);
    if ( MiPteInShadowRange(v9)
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v11 & 1) != 0
      && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v20 = *((_QWORD *)&Flink->Flink + ((v9 >> 3) & 0x1FF));
        v21 = v11 | 0x20;
        if ( (v20 & 0x20) == 0 )
        {
          v21 = v11;
        }
        v11 = v21;
        if ( (v20 & 0x42) != 0 )
        {
          v11 = v21 | 0x42;
        }
      }
    }
    WsleContents = HIBYTE(v11) & 0xF | (16 * ((v11 >> 60) & 7));
    v7 = *(_QWORD *)(v25 + 40) >= 0LL;
    if ( (HIBYTE(v11) & 0xF) == 8 )
    {
      MiUnlockWsle(a1, a2, v25);
      WsleContents = MiGetWsleContents(v22, a2);
    }
    v13 = 1;
  }
  else
  {
    v13 = 0;
    WsleContents = (*v10 >> 1) & 7;
    v26 = 0;
  }
  if ( (a3 & 3) != 0 )
  {
    goto LABEL_18;
  }
  if ( (a3 & 4) != 0 )
  {
    v23 = MI_READ_PTE_LOCK_FREE(v9);
    v13 = v26;
    v14 = v23 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
  }
  else
  {
    v14 = 0LL;
  }
  if ( !v13 )
  {
    if ( !(unsigned int)MiEvictPageTableLock(a1, v9, v14, 0) )
    {
      *a4 = 0;
      return 0LL;
    }
    goto LABEL_17;
  }
  v15 = *(_QWORD *)v9;
  if ( v9 < 0xFFFFF6FB7DBED000uLL || v9 > 0xFFFFF6FB7DBED7F8uLL || !MiPteHasShadow() )
  {
    v16 = ((unsigned int)MiFlags >> 26) & 3;
    if ( v16 > 1 )
    {
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      goto LABEL_14;
    }
    if ( v16 )
    {
      if ( v9 >= 0xFFFFF6FB40000000uLL && v9 <= 0xFFFFF6FB7FFFFFFFuLL && (v15 & 0x80u) == 0LL )
      {
        LOBYTE(v15) = 32;
      }
LABEL_14:
      if ( (v15 & 0x20) == 0 )
      {
        if ( (MI_INTERLOCKED_EXCHANGE_PTE((volatile __int64 *)v9, v14) & 0x20) == 0 )
        {
          goto LABEL_18;
        }
        goto LABEL_17;
      }
    }
  }
  if ( MiPteInShadowRange(v9) && MiPteHasShadow() )
  {
    *(_QWORD *)v9 = v14;
    MiWritePteShadow(v9);
  }
  else
  {
    *(_QWORD *)v9 = v14;
  }
LABEL_17:
  v4 = 1;
LABEL_18:
  MiRemoveWsle(a1, a2, 1LL, WsleContents, v8, v7);
  if ( v26 )
  {
    MiRebuildPageTableLeafAges(v17, a2);
  }
  *a4 = v4;
  return 1LL;
}
