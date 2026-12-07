/*
 * XREFs of MiObtainSystemVa
 * Callers:
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiGetPageTablesForLargeMap
 *     MiInitializeSystemPtes
 *     MiReserveDriverPtes
 *     MiReservePoolMemory
 * Callees:
 *     MiObtainDynamicVa
 *     MiSystemVaToDynamicBitmap
 */

unsigned __int64 __fastcall MiObtainSystemVa(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rax
  unsigned int v4; // edx
  unsigned int v5; // r9d

  v3 = MiSystemVaToDynamicBitmap(a2, a2, a3, a1);
  return MiObtainDynamicVa(v3, v5, v4);
}
