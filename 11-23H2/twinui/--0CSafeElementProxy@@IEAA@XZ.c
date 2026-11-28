/*
 * XREFs of ??0CSafeElementProxy@@IEAA@XZ @ 0x1803672E0
 * Callers:
 *     ??0SettingsController@@IEAA@XZ @ 0x180367338 (--0SettingsController@@IEAA@XZ.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x18036BEA4 (--0AccountsSettingsController@@IEAA@XZ.c)
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x180432EF0 (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??0?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1802F786C (--0-$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ.c)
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
