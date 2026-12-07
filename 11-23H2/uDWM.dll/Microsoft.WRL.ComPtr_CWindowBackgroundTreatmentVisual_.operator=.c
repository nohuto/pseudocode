/*
 * XREFs of ??4?$ComPtr@VCWindowBackgroundTreatmentVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCWindowBackgroundTreatmentVisual@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

CBaseObject **__fastcall Microsoft::WRL::ComPtr<CWindowBackgroundTreatmentVisual>::operator=(
        CBaseObject **a1,
        volatile signed __int32 *a2)
{
  CBaseObject *v3; // rcx

  if ( *a1 != (CBaseObject *)a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 2);
    }
    v3 = *a1;
    *a1 = (CBaseObject *)a2;
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  return a1;
}
