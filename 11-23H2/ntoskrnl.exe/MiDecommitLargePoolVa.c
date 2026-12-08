/*
 * XREFs of MiDecommitLargePoolVa
 * Callers:
 *     MiDeleteNonPagedPoolPte
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiFreeLargePageMemory
 *     MiGetContainingPageTable
 *     MiInsertLargeTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLogPerfMemoryRangeEvent
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 *     MiWriteTopLevelPxe
 */

unsigned __int64 __fastcall MiDecommitLargePoolVa(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned int v6; // edi
  unsigned __int64 v7; // r15
  unsigned __int64 ContainingPageTable; // rax
  unsigned __int64 v9; // rbx
  int v10; // r14d
  __int64 *v11; // rax
  unsigned __int64 result; // rax
  bool v13; // zf
  __int64 v14; // [rsp+20h] [rbp-108h] BYREF
  _QWORD v15[24]; // [rsp+30h] [rbp-F8h] BYREF

  memset(v15, 0, 0xB8uLL);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogPerfMemoryRangeEvent(a1, 0LL, 0xAu, a3);
  }
  v6 = 0;
  LODWORD(v15[1]) = 20;
  v15[3] = 0LL;
  v14 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a2);
  v7 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v14) >> 12) & 0xFFFFFFFFFFLL;
  *(_QWORD *)(48 * v7 - 0x220000000000LL) = 0LL;
  ContainingPageTable = MiGetContainingPageTable((unsigned __int64)a2);
  MiLockAndDecrementShareCount((struct _KTHREAD *)(48 * ContainingPageTable - 0x220000000000LL), 0);
  if ( (unsigned __int64)a2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a2 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    MiWriteTopLevelPxe(a2, ZeroPte);
    goto LABEL_7;
  }
  v9 = ZeroPte;
  v10 = 0;
  if ( MiPteInShadowRange((unsigned __int64)a2) )
  {
    if ( MiPteHasShadow() )
    {
      v10 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_5;
      }
      v13 = (ZeroPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_5;
      }
      v13 = (ZeroPte & 1) == 0;
    }
    if ( !v13 )
    {
      v9 = ZeroPte | 0x8000000000000000uLL;
    }
  }
LABEL_5:
  *a2 = v9;
  if ( v10 )
  {
    MiWritePteShadow((__int64)a2);
  }
LABEL_7:
  MiInsertLargeTbFlushEntry((__int64)v15, 1, (unsigned __int64)a2);
  MiFlushTbList((__int64)v15);
  v11 = MiLargePageSizes;
  do
  {
    if ( *v11 == a3 )
    {
      break;
    }
    ++v6;
    ++v11;
  }
  while ( v6 < 3 );
  result = MiFreeLargePageMemory(v7, v6, 4u);
  _InterlockedExchangeAdd64(&qword_140C69A58, -a3);
  return result;
}
