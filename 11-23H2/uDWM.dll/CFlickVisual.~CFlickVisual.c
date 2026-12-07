/*
 * XREFs of ??1CFlickVisual@@MEAA@XZ
 * Callers:
 *     ??_GCFlickVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?PostFlickFeedbackUpdate@CContactManager@@QEAAJIW4FLICK_TYPE@@PEBUtagPOINT@@_N@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopTimer@CFlickVisual@@MEAAJXZ
 */

void __fastcall CFlickVisual::~CFlickVisual(CFlickVisual *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx

  *(_QWORD *)this = &CFlickVisual::`vftable';
  CFlickVisual::StopTimer(this);
  CContactManager::PostFlickFeedbackUpdate(
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20),
    *((_DWORD *)this + 76),
    *((_DWORD *)this + 77),
    (_QWORD *)this + 40,
    0);
  v2 = (CBaseObject *)*((_QWORD *)this + 41);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 42);
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  *(_QWORD *)this = &CTouchVisual::`vftable';
  CRenderDataVisual::~CRenderDataVisual((CBaseObject **)this);
}
