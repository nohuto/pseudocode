/*
 * XREFs of ??1CImage@@EEAA@XZ
 * Callers:
 *     ??_GCImage@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CImage::~CImage(CImage *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CImage::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 36);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 36) = 0LL;
  }
  CRenderDataVisual::~CRenderDataVisual((CBaseObject **)this);
}
