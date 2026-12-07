/*
 * XREFs of XilRegister_GetContextSize
 * Callers:
 *     Endpoint_Create
 * Callees:
 *     <none>
 */

__int64 __fastcall XilRegister_GetContextSize(__int64 a1)
{
  return (*(_DWORD *)(a1 + 104) >> 2) & 1;
}
