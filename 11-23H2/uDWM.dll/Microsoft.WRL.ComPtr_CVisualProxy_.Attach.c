/*
 * XREFs of ?Attach@?$ComPtr@VCVisualProxy@@@WRL@Microsoft@@QEAAXPEAVCVisualProxy@@@Z
 * Callers:
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CVisualProxy>::Attach(CBaseObject **a1, CBaseObject *a2)
{
  CBaseObject *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = CBaseObject::Release(v4);
  }
  *a1 = a2;
  return result;
}
