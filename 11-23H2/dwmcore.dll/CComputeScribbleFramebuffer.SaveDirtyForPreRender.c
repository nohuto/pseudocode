/*
 * XREFs of ?SaveDirtyForPreRender@CComputeScribbleFramebuffer@@QEAAXXZ
 * Callers:
 *     ?AcquireForRender@CComputeScribbleFramebuffer@@QEAAX_K@Z
 *     ?PreRender@CComputeScribbleRenderer@@QEAAJXZ
 * Callees:
 *     ?Copy@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CComputeScribbleFramebuffer::SaveDirtyForPreRender(void **this)
{
  signed __int32 v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = FastRegion::CRegion::Copy(this + 20, this + 10);
  if ( v2 < 0 )
  {
    ModuleFailFastForHRESULT(v2, retaddr);
  }
  *(_DWORD *)this[10] = 0;
  *((_BYTE *)this + 152) = 0;
}
