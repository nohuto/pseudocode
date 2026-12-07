/*
 * XREFs of BiSaveFirmwareVariable
 * Callers:
 *     BiUpdateBcdObject
 * Callees:
 *     BiSetRegistryValue
 */

__int64 __fastcall BiSaveFirmwareVariable(__int64 a1, void *a2, ULONG a3)
{
  return BiSetRegistryValue(a1, L"FirmwareVariable", L"Description", 3u, a2, a3);
}
