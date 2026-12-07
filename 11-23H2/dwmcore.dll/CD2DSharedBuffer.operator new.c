/*
 * XREFs of ??2CD2DSharedBuffer@@KAPEAX_K@Z
 * Callers:
 *     ?CreateFromHeap@CD2DSharedBuffer@@SAJIPEAPEAUID2D1PrivateCompositorBuffer@@@Z
 *     ?CreateFromSharedSection@CD2DSharedBuffer@@SAJPEAXIPEAVCSharedSection@@PEAPEAUID2D1PrivateCompositorBuffer@@@Z
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ModuleFailFastForHRESULT
 */

LPVOID __fastcall CD2DSharedBuffer::operator new()
{
  LPVOID result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = DefaultHeap::AllocClear(0x28uLL);
  if ( !result )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  return result;
}
