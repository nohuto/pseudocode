/*
 * XREFs of VfAvlInitializeTree
 * Callers:
 *     VfMiscPluginEntry
 *     ViIovInitialization
 * Callees:
 *     VfAvlInitializeTreeEx
 */

__int64 __fastcall VfAvlInitializeTree(
        _QWORD *a1,
        __int64 a2,
        int a3,
        void (__cdecl *FreeRoutine)(_RTL_AVL_TABLE *Table, PVOID Buffer))
{
  return VfAvlInitializeTreeEx(a1, a2, a3, 0, FreeRoutine);
}
