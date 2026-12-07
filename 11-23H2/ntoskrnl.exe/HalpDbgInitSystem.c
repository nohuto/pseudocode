/*
 * XREFs of HalpDbgInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalAcpiGetTable
 *     HalpCopyDebugDescriptor
 *     HalpRegisterKdSupportFunctions
 *     KdGetDebugDevice
 */

__int64 __fastcall HalpDbgInitSystem(int a1, __int64 a2, __int64 a3)
{
  if ( a1 == 1 )
  {
    KdDebugDevice = (__int64)HalpCopyDebugDescriptor(*(_QWORD *)(*(_QWORD *)(a3 + 240) + 2800LL));
    HalpRegisterKdSupportFunctions();
    HalpDebugPortTable = (__int64)HalAcpiGetTable(a3, 1346847300);
    *KdGetDebugDevice() = KdDebugDevice;
  }
  return 0LL;
}
