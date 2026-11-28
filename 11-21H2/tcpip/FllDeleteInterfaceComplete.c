/*
 * XREFs of FllDeleteInterfaceComplete @ 0x1C01D1420
 * Callers:
 *     FllAddInterfaceComplete @ 0x1C00C0600 (FllAddInterfaceComplete.c)
 *     FllDeleteSubInterfaceComplete @ 0x1C01D14E0 (FllDeleteSubInterfaceComplete.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 */

void __fastcall FllDeleteInterfaceComplete(_QWORD **a1)
{
  _QWORD *v1; // rcx
  __int64 v2; // rbx

  v1 = *a1;
  v2 = v1[4];
  FlpDestroyInterface(v1);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 216) + 32LL), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v2 + 216) + 16LL));
}
