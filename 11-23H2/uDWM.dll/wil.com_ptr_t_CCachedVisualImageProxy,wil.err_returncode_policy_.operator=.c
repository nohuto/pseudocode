/*
 * XREFs of ??4?$com_ptr_t@VCCachedVisualImageProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCachedVisualImageProxy@@@Z
 * Callers:
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

CBaseObject **__fastcall wil::com_ptr_t<CCachedVisualImageProxy,wil::err_returncode_policy>::operator=(
        CBaseObject **a1,
        volatile signed __int32 *a2)
{
  CBaseObject *v3; // rcx

  v3 = *a1;
  *a1 = (CBaseObject *)a2;
  if ( a2 )
  {
    _InterlockedIncrement(a2 + 2);
  }
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return a1;
}
