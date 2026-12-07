/*
 * XREFs of ??4?$ComPtr@VCSystemBackdropVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSystemBackdropVisual@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 */

CBaseObject **__fastcall Microsoft::WRL::ComPtr<CSystemBackdropVisual>::operator=(
        CBaseObject **a1,
        volatile signed __int32 *a2)
{
  CBaseObject *v3; // rax
  CBaseObject *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != (CBaseObject *)a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 2);
    }
    v3 = *a1;
    *a1 = (CBaseObject *)a2;
    v5 = v3;
    Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(&v5);
  }
  return a1;
}
