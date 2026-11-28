/*
 * XREFs of ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180146EF4
 * Callers:
 *     ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x180146F50 (-Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAG.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180313DB0 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImpWorkerWndProc::HrCreateWorkerWindow(CImpWorkerWndProc *this, HWND a2)
{
  __int64 v3; // rax

  v3 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL);
  *((_QWORD *)this + 1) = v3;
  return v3 == 0 ? 0x8007000E : 0;
}
