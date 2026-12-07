/*
 * XREFs of ??0CProfferService@@IEAA@XZ
 * Callers:
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z
 *     ??0CExplorerBrowser@@QEAA@XZ
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z
 * Callees:
 *     ??0IAccessible@@QEAA@XZ
 */

CProfferService *__fastcall CProfferService::CProfferService(CProfferService *this)
{
  IAccessible::IAccessible((IAccessible *)this);
  *(_QWORD *)this = &CProfferService::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  return this;
}
