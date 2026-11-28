/*
 * XREFs of PciVirtualization_SetFunctionData @ 0x1C002E290
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceSpace @ 0x1C0001104 (PciWriteDeviceSpace.c)
 */

__int64 __fastcall PciVirtualization_SetFunctionData(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  _WORD *v5; // r10
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v5 = *(_WORD **)(a1 + 200);
  if ( !v5 || a2 >= v5[210] )
    return 0LL;
  PciWriteDeviceSpace(a1, v5[206] + a2 * v5[207], 0, a3, a4, a5, &v7);
  return v7;
}
