/*
 * XREFs of IppInterfaceBwPersistParametersWorker @ 0x1C0093D00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 */

void __fastcall IppInterfaceBwPersistParametersWorker(PVOID P)
{
  NsiSetAllParameters(0LL, 2LL, *(_QWORD *)(*(_QWORD *)(**((_QWORD **)P + 12) + 40LL) + 32LL));
  IppDereferenceInterface(*((PVOID *)P + 12));
  ExFreePoolWithTag(P, 0);
}
