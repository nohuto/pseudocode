/*
 * XREFs of ??_ECD3DConstantBuffer@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD3DResource@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 */

CD3DConstantBuffer *__fastcall CD3DConstantBuffer::`vector deleting destructor'(CD3DConstantBuffer *this, char a2)
{
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)this + 12);
  CD3DResource::~CD3DResource(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
