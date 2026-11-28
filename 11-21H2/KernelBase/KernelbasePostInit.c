/*
 * XREFs of KernelbasePostInit @ 0x180066A00
 * Callers:
 *     <none>
 * Callees:
 *     BasepGetLongPathAwareRegistryState @ 0x180066A50 (BasepGetLongPathAwareRegistryState.c)
 *     BasepIsProcessLongPathAwareByManifest @ 0x1800CED96 (BasepIsProcessLongPathAwareByManifest.c)
 */

__int64 KernelbasePostInit()
{
  char v0; // bl
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  BasepGetLongPathAwareRegistryState(&v2, &v3);
  v0 = 0;
  if ( v2 && (v3 || (unsigned __int8)BasepIsProcessLongPathAwareByManifest()) )
    v0 = 0x80;
  NtCurrentPeb()->BitField = v0 | NtCurrentPeb()->BitField & 0x7F;
  return 0LL;
}
