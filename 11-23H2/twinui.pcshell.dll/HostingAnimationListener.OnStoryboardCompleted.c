/*
 * XREFs of ?OnStoryboardCompleted@HostingAnimationListener@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 */

void __fastcall HostingAnimationListener::OnStoryboardCompleted(HostingAnimationListener *this)
{
  TouchKeyboardExperienceManager::OnSizeOrModeChangeStoryboardCompleted(*((_QWORD *)this + 4), *((_DWORD *)this + 10));
}
