/*
 * XREFs of free
 * Callers:
 *     ??1_ATL_BASE_MODULE70@ATL@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FreeDataChain@CAtlPlex@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
