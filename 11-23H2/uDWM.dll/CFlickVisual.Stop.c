/*
 * XREFs of ?Stop@CFlickVisual@@UEAAXXZ
 * Callers:
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?UpdateTransition@CFlickVisual@@MEAAJXZ
 * Callees:
 *     ?PostFlickFeedbackUpdate@CContactManager@@QEAAJIW4FLICK_TYPE@@PEBUtagPOINT@@_N@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CFlickVisual@@MEAAJXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

void __fastcall CFlickVisual::Stop(CFlickVisual *this)
{
  __int64 v2; // rcx

  CFlickVisual::StopTimer(this);
  CContactManager::PostFlickFeedbackUpdate(
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20),
    *((_DWORD *)this + 76),
    *((_DWORD *)this + 77),
    (_QWORD *)this + 40,
    0);
  CVisual::SetOpacity(this, 0.0);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(v2, &UdwmFlickVisual_End, *((unsigned int *)this + 77));
  }
}
