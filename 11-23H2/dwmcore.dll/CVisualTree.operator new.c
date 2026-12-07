/*
 * XREFs of ??2CVisualTree@@KAPEAX_K@Z
 * Callers:
 *     ?Create@CSubVisualTree@@KAJPEAVCVisual@@PEAPEAVCVisualTree@@@Z
 *     ?Create@CVisualTree@@KAJPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ModuleFailFastForHRESULT
 */

LPVOID __fastcall CVisualTree::operator new()
{
  LPVOID result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = DefaultHeap::AllocClear(0x1270uLL);
  if ( !result )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  return result;
}
