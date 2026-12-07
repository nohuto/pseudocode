/*
 * XREFs of ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z
 * Callers:
 *     ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CImpWorkerWndProc::HrCreateWorkerWindow(CImpWorkerWndProc *this, HWND a2)
{
  __int64 v3; // rax

  v3 = SHCreateWorkerWindowW((__int64)CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, (__int64)this);
  *((_QWORD *)this + 1) = v3;
  return v3 == 0 ? 0x8007000E : 0;
}
