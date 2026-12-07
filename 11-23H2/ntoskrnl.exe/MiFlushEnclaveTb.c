/*
 * XREFs of MiFlushEnclaveTb
 * Callers:
 *     MiProtectEnclavePages
 * Callees:
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 */

__int64 __fastcall MiFlushEnclaveTb(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 result; // rax

  if ( a2 != -1LL )
  {
    if ( (a3 & 0x20000000) == 0 && !*(_DWORD *)(a1 + 12) )
    {
      MiInsertTbFlushEntry(a1, a2, 1LL, 0);
    }
    return MiFlushTbList(a1);
  }
  return result;
}
