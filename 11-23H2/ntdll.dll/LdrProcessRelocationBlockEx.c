/*
 * XREFs of LdrProcessRelocationBlockEx
 * Callers:
 *     <none>
 * Callees:
 *     LdrProcessRelocationBlockLongLong
 */

// attributes: thunk
PIMAGE_BASE_RELOCATION LdrProcessRelocationBlockEx(
        ULONG Machine,
        ULONG_PTR VA,
        ULONG SizeOfBlock,
        PUSHORT NextOffset,
        LONG_PTR Diff)
{
  return (PIMAGE_BASE_RELOCATION)LdrProcessRelocationBlockLongLong(Machine, VA, SizeOfBlock, NextOffset, Diff);
}
