/*
 * XREFs of sub_1801512EC @ 0x1801512EC
 * Callers:
 *     UnregisterStateLock @ 0x1800A91B0 (UnregisterStateLock.c)
 * Callees:
 *     sub_1800A9278 @ 0x1800A9278 (sub_1800A9278.c)
 */

__int64 __fastcall sub_1801512EC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_1800A9278(**(void ****)a1);
  }
  return result;
}
