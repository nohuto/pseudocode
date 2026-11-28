/*
 * XREFs of ??0SettingsController@@IEAA@XZ @ 0x180367338
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x180367AB0 (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??0CSafeElementListenerCB@@QEAA@XZ @ 0x1800454F4 (--0CSafeElementListenerCB@@QEAA@XZ.c)
 *     ??0?$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ @ 0x18007586C (--0-$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ.c)
 *     ??0CSafeElementProxy@@IEAA@XZ @ 0x1803672E0 (--0CSafeElementProxy@@IEAA@XZ.c)
 */

SettingsController *__fastcall SettingsController::SettingsController(SettingsController *this)
{
  _QWORD *v2; // rcx
  SettingsController *result; // rax

  CSafeElementProxy::CSafeElementProxy(this);
  CSafeElementListenerCB::CSafeElementListenerCB((SettingsController *)((char *)this + 48));
  *v2 = &SettingsController::`vftable'{for `CSafeElementListenerCB'};
  *(_QWORD *)this = &SettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_BYTE *)this + 72) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  CSafeElementPtr<SettingsUI>::CSafeElementPtr<SettingsUI>((SettingsController *)((char *)this + 184));
  *((_QWORD *)this + 25) = 0LL;
  result = this;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_WORD *)this + 116) = 0;
  *((_BYTE *)this + 234) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_BYTE *)this + 252) = 0;
  return result;
}
