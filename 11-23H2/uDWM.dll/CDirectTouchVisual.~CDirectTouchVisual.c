/*
 * XREFs of ??1CDirectTouchVisual@@MEAA@XZ
 * Callers:
 *     ??_GCDirectTouchVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 */

void __fastcall CDirectTouchVisual::~CDirectTouchVisual(CBaseObject **this, __int64 a2, __int64 a3)
{
  CBaseObject *v4; // rcx
  CBaseObject *v5; // rcx

  *this = (CBaseObject *)&CDirectTouchVisual::`vftable';
  CDirectTouchVisual::StopTimer((CDirectTouchVisual *)this, a2, a3);
  CVisual::SetOpacity((CVisual *)this, 0.0);
  v4 = this[53];
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  v5 = this[52];
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  *this = (CBaseObject *)&CTouchVisual::`vftable';
  CRenderDataVisual::~CRenderDataVisual(this);
}
