/*
 * XREFs of ??1CIndirectTouchVisual@@MEAA@XZ
 * Callers:
 *     ??_GCIndirectTouchVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Stop@CIndirectTouchVisual@@UEAAXXZ
 */

void __fastcall CIndirectTouchVisual::~CIndirectTouchVisual(CBaseObject **this)
{
  __int64 i; // rdi
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx

  *this = (CBaseObject *)&CIndirectTouchVisual::`vftable';
  CIndirectTouchVisual::Stop((CIndirectTouchVisual *)this);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 104); i = (unsigned int)(i + 1) )
  {
    v3 = (CBaseObject *)*((_QWORD *)this[49] + i);
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  v4 = this[48];
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 49);
  *this = (CBaseObject *)&CTouchVisual::`vftable';
  CRenderDataVisual::~CRenderDataVisual(this);
}
