/*
 * XREFs of HsaDeleteDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvFreeMemory
 */

void __fastcall HsaDeleteDevice(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rcx

  ExtEnvFreeMemory(a1, *(_QWORD *)(a2 + 40));
  ExtEnvFreeMemory(v3, a2);
}
