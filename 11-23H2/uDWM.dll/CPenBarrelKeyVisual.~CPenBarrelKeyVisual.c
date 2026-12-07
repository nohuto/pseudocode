/*
 * XREFs of ??1CPenBarrelKeyVisual@@MEAA@XZ
 * Callers:
 *     ??_GCPenBarrelKeyVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?PostKeystateFeedbackUpdate@CContactManager@@QEAAJIKPEBUtagPOINT@@_N@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

void __fastcall CPenBarrelKeyVisual::~CPenBarrelKeyVisual(CPenBarrelKeyVisual *this)
{
  __int64 v2; // rcx
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx

  *(_QWORD *)this = &CPenBarrelKeyVisual::`vftable';
  CContactManager::PostKeystateFeedbackUpdate(
    *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
    *((_DWORD *)this + 76),
    0,
    (const struct tagPOINT *)((char *)this + 308),
    0);
  if ( *((_BYTE *)this + 350) && (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(v2, &UdwmPenBarrel_Stop, *((unsigned int *)this + 76));
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 40);
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 41);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  *(_QWORD *)this = &CTouchVisual::`vftable';
  CRenderDataVisual::~CRenderDataVisual((CBaseObject **)this);
}
