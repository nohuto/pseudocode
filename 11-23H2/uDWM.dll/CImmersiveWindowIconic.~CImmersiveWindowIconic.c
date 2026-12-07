/*
 * XREFs of ??1CImmersiveWindowIconic@@MEAA@XZ
 * Callers:
 *     ??_ECImmersiveWindowIconic@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CImmersiveWindowIconic::~CImmersiveWindowIconic(CImmersiveWindowIconic *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx

  *(_QWORD *)this = &CImmersiveWindowIconic::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 37);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  CRenderDataVisual::~CRenderDataVisual((CBaseObject **)this);
}
