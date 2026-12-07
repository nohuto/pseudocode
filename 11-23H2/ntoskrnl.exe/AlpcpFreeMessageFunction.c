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

void __fastcall AlpcpFreeMessageFunction(_DWORD *P, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int *v6; // rdi
  unsigned int v7; // ebx
  _QWORD *v8; // rax

  v4 = P[78] & 0x7FFFFFFF;
  if ( v4 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( (v4 & 0xFC000000) != 0 )
    {
      v6 = 0LL;
      if ( AlpcpSecondaryMessageTables )
      {
        v6 = *(unsigned int **)(AlpcpSecondaryMessageTables + 8 * ((unsigned __int64)v4 >> 26));
      }
    }
    else
    {
      v6 = (unsigned int *)AlpcMessageTable;
    }
    v7 = v4 & 0x3FFFFFF;
    LOBYTE(a3) = KeGetCurrentThread()->PreviousMode;
    v8 = (_QWORD *)ExMapHandleToPointerEx(v6, v4 & 0x3FFFFFF, a3);
    ExDestroyHandle((__int64)v6, v7, v8);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  ExFreePoolWithTag(P, 0);
}
