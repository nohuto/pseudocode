/*
 * XREFs of ?OnFlick@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERFLICK@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??$CreateTouchVisual@VCFlickVisual@@@@YAJ_KPEAPEAVCFlickVisual@@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?StopAndRemoveFromRootNode@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::OnFlick(CContactManager *this, POINT *a2)
{
  CContactManager *v4; // rcx
  unsigned int v5; // ebx
  struct CVisual **v6; // rdi
  struct CTouchVisual *v7; // rbx
  int v8; // r14d
  int Touch; // eax
  CContactManager *v10; // rcx
  unsigned __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( a2->y <= 0x14u )
  {
    v6 = (struct CVisual **)((char *)this + 312);
    v7 = (struct CTouchVisual *)*((_QWORD *)this + 39);
    CContactManager::StopAndRemoveFromRootNode(v4, v7);
    if ( v7 )
    {
      CBaseObject::Release(v7);
    }
    *v6 = 0LL;
    v8 = *((_DWORD *)this + 80);
    *((_DWORD *)this + 80) = v8 + 1;
    GetDesktopID(1LL, (__int64)&v12);
    Touch = CreateTouchVisual<CFlickVisual>(v12, (CTouchVisual **)this + 39);
    v5 = Touch;
    if ( Touch >= 0 )
    {
      CContactManager::AddToTouchNode(v10, v12, *v6);
      CFlickVisual::Start((__int64)*v6, a2 + 1, (unsigned int)a2->y, v8);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Touch, 0x342u);
    }
  }
  else
  {
    v5 = -2147024809;
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v13);
  return v5;
}
