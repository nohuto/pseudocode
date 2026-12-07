/*
 * XREFs of BiZwSetSecurityObject
 * Callers:
 *     BiCloseKey
 *     BiCreateKey
 *     BiOpenKey
 * Callees:
 *     ZwSetSecurityObject
 */

NTSTATUS __fastcall BiZwSetSecurityObject(void *a1, __int64 a2, void *a3)
{
  return ZwSetSecurityObject(a1, 4u, a3);
}
