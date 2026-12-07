/*
 * XREFs of PopThermalZoneDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     _local_unwind
 *     IoCancelIrp
 *     KiCustomAccessRoutine3
 *     memset
 *     RtlpComputeEpilogueOffset
 */

BOOLEAN __fastcall PopThermalZoneDpc(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD v12[104]; // [rsp+0h] [rbp-1B8h] BYREF
  _DWORD *v13; // [rsp+1A0h] [rbp-18h]

  v13 = v12;
  memset(&v12[76], 0, 0x5CuLL);
  if ( a2 >> 47 != -1 && a2 >> 47 != 0 )
  {
    v12[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    *(_QWORD *)&v12[97] = a3;
    *(_QWORD *)&v12[83] = __ROL8__(a2, a3);
    *(_QWORD *)&v12[89] = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine3((unsigned int *)a2, v8, v9, v10);
  }
  return IoCancelIrp(*(PIRP *)(a2 + 56));
}
