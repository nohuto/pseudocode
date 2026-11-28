/*
 * XREFs of ??0CSafeElementProxy@@IEAA@XZ @ 0x18036C52C
 * Callers:
 *     ??0SettingsController@@IEAA@XZ @ 0x18036C58C (--0SettingsController@@IEAA@XZ.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x1803710C4 (--0AccountsSettingsController@@IEAA@XZ.c)
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18042E910 (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

CSafeElementProxy *__fastcall CSafeElementProxy::CSafeElementProxy(CSafeElementProxy *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  *((_QWORD *)this + 1) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 9) = GetCurrentThreadId();
  InitializeSRWLock((PSRWLOCK)this + 5);
  return this;
}
