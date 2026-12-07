/*
 * XREFs of ??1CPenPressHoldVisual@@MEAA@XZ
 * Callers:
 *     ??_GCPenPressHoldVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CPenPressHoldVisual@@MEAAJXZ
 */

void __fastcall CPenPressHoldVisual::~CPenPressHoldVisual(CBaseObject **this)
{
  __int64 i; // rdi
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx

  *this = (CBaseObject *)&CPenPressHoldVisual::`vftable';
  CPenPressHoldVisual::StopTimer((CPenPressHoldVisual *)this);
  CVisual::SetOpacity((CVisual *)this, 0.0);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 90); i = (unsigned int)(i + 1) )
  {
    v3 = (CBaseObject *)*((_QWORD *)this[42] + i);
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  v4 = this[40];
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 42);
  *this = (CBaseObject *)&CTouchVisual::`vftable';
  CRenderDataVisual::~CRenderDataVisual(this);
}
