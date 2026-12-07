/*
 * XREFs of CmpEnableLazyFlushDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     _local_unwind
 *     CmpEnableLazyFlush
 *     KiCustomAccessRoutine4
 *     memset
 */

void __fastcall CmpEnableLazyFlushDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        unsigned __int64 SystemArgument1,
        unsigned __int64 SystemArgument2)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD v11[56]; // [rsp+0h] [rbp-108h] BYREF
  _DWORD *v12; // [rsp+E0h] [rbp-28h]

  v12 = v11;
  memset(&v11[32], 0, 0x5DuLL);
  if ( (__int64)DeferredContext >> 47 != -1 && (__int64)DeferredContext >> 47 != 0 )
  {
    v11[12] = 0;
    Dpc->Type = 0;
    Dpc->DeferredContext = (PVOID)(SystemArgument2 >> 8);
    *(_QWORD *)((char *)&v11[53] + 1) = SystemArgument1;
    *(_QWORD *)((char *)&v11[41] + 1) = __ROL8__(DeferredContext, SystemArgument1);
    *(_QWORD *)((char *)&v11[43] + 1) = __ROR8__(Dpc, SystemArgument1);
    Dpc->SystemArgument1 = (PVOID)((unsigned __int64)Dpc->SystemArgument1 ^ SystemArgument2);
    Dpc->SystemArgument2 = (PVOID)((unsigned __int64)Dpc->SystemArgument2 ^ SystemArgument1);
    KiCustomAccessRoutine4((unsigned int *)DeferredContext, v8, v9, v10);
  }
  CmpEnableLazyFlush(1);
}
