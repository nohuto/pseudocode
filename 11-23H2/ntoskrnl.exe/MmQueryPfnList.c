/*
 * XREFs of MmQueryPfnList
 * Callers:
 *     PfpPfnPrioRequest
 * Callees:
 *     MiIdentifyPfnWrapper
 *     MiIsPfn
 *     MiLockDynamicMemoryShared
 *     MiUnlockDynamicMemoryShared
 */

__int64 __fastcall MmQueryPfnList(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 v3; // rsi
  _QWORD *v4; // rbx
  unsigned int v5; // r14d
  unsigned __int64 v6; // rdi

  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned __int64)&a2[3 * a1];
  v4 = a2;
  v5 = 0;
  MiLockDynamicMemoryShared((__int64)MiSystemPartition, (__int64)CurrentThread);
  if ( (unsigned __int64)v4 < v3 )
  {
    while ( 1 )
    {
      v6 = v4[1];
      if ( !(unsigned int)MiIsPfn(v6) )
      {
        break;
      }
      MiIdentifyPfnWrapper(48 * v6 - 0x220000000000LL, v4);
      v4 += 3;
      if ( (unsigned __int64)v4 >= v3 )
      {
        goto LABEL_4;
      }
    }
    v4[2] |= 2uLL;
    v5 = -1073741584;
  }
LABEL_4:
  MiUnlockDynamicMemoryShared((__int64)MiSystemPartition, (__int64)CurrentThread);
  return v5;
}
