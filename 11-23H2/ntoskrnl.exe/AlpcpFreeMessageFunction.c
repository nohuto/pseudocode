/*
 * XREFs of AlpcpFreeMessageFunction
 * Callers:
 *     <none>
 * Callees:
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExMapHandleToPointerEx
 *     KeLeaveCriticalRegionThread
 */

void __fastcall AlpcpFreeMessageFunction(_DWORD *P)
{
  unsigned int v2; // edx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int *v4; // rdi
  unsigned int v5; // ebx
  _QWORD *v6; // rax

  v2 = P[78] & 0x7FFFFFFF;
  if ( v2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( (v2 & 0xFC000000) != 0 )
    {
      v4 = 0LL;
      if ( AlpcpSecondaryMessageTables )
      {
        v4 = *(unsigned int **)(AlpcpSecondaryMessageTables + 8 * ((unsigned __int64)v2 >> 26));
      }
    }
    else
    {
      v4 = (unsigned int *)AlpcMessageTable;
    }
    v5 = v2 & 0x3FFFFFF;
    v6 = (_QWORD *)ExMapHandleToPointerEx(v4, v2 & 0x3FFFFFF, KeGetCurrentThread()->PreviousMode);
    ExDestroyHandle((__int64)v4, v5, v6);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  ExFreePoolWithTag(P, 0);
}
