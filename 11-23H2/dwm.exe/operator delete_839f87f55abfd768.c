/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??3@YAXPEAX_K@Z
 *     ??_Ebad_alloc@std@@UEAAPEAXI@Z
 *     ??_Gtype_info@@UEAAPEAXI@Z
 * Callees:
 *     free
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
