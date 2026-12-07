/*
 * XREFs of KiBalanceSetManagerDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     _local_unwind
 *     KeSetEvent
 *     KiCustomAccessRoutine6
 *     memset
 */

LONG __fastcall KiBalanceSetManagerDeferredRoutine(__int64 a1, _KEVENT *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD v12[80]; // [rsp+0h] [rbp-158h] BYREF
  _DWORD *v13; // [rsp+140h] [rbp-18h]

  v13 = v12;
  memset(&v12[36], 0, 0x5FuLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v12[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    *(_QWORD *)((char *)&v12[57] + 3) = a3;
    *(_QWORD *)((char *)&v12[49] + 3) = __ROL8__(a2, a3);
    *(_QWORD *)((char *)&v12[43] + 3) = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine6((unsigned int *)a2, v8, v9, v10);
  }
  return KeSetEvent(a2, 10, 0);
}
