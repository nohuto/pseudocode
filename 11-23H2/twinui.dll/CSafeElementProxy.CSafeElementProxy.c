/*
 * XREFs of ??0CSafeElementProxy@@IEAA@XZ
 * Callers:
 *     ??0AccountsSettingsController@@IEAA@XZ
 *     ??0SettingsController@@IEAA@XZ
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 * Callees:
 *     ??0?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ
 */

CSafeElementProxy *__fastcall CSafeElementProxy::CSafeElementProxy(CSafeElementProxy *this)
{
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::CSafeElementPtr<DirectUI::Element>((_QWORD *)this + 1);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 9) = GetCurrentThreadId();
  InitializeSRWLock((PSRWLOCK)this + 5);
  return this;
}
