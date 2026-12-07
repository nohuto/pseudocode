/*
 * XREFs of ?EnsureCache@CCompositingShaderCache@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Create@CSurfaceShaderComposer@@SAJPEAVCD3DDevice@@PEAPEAV1@@Z
 * Callees:
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCompositingShaderCache::EnsureCache(struct CCompositingShaderCache **a1)
{
  CShaderCache *v1; // rax
  CShaderCache *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = g_spCompositingShaderCache;
  if ( g_spCompositingShaderCache )
  {
    goto LABEL_7;
  }
  v1 = (CShaderCache *)DefaultHeap::Alloc(0x20uLL);
  if ( v1 )
  {
    *((_DWORD *)v1 + 5) = 0;
    *(_QWORD *)v1 = 0LL;
    *((_QWORD *)v1 + 1) = 0LL;
    *((_DWORD *)v1 + 4) = 0;
    *((_QWORD *)v1 + 3) = v1;
  }
  v3 = g_spCompositingShaderCache;
  g_spCompositingShaderCache = v1;
  if ( v3 )
  {
    CShaderCache::`scalar deleting destructor'(v3);
    v1 = g_spCompositingShaderCache;
  }
  if ( v1 )
  {
LABEL_7:
    *a1 = v1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      19LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\compositingshadercache.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
