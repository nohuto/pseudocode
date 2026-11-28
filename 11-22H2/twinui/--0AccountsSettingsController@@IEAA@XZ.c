/*
 * XREFs of ??0AccountsSettingsController@@IEAA@XZ @ 0x18036C414
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x18036C730 (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ??0CSafeElementListenerCB@@QEAA@XZ @ 0x180045514 (--0CSafeElementListenerCB@@QEAA@XZ.c)
 *     ??0?$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ @ 0x18007597C (--0-$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ.c)
 *     ??0CSafeElementProxy@@IEAA@XZ @ 0x180367850 (--0CSafeElementProxy@@IEAA@XZ.c)
 */

AccountsSettingsController *__fastcall AccountsSettingsController::AccountsSettingsController(
        AccountsSettingsController *this)
{
  _QWORD *v2; // rcx
  AccountsSettingsController *result; // rax

  CSafeElementProxy::CSafeElementProxy(this);
  CSafeElementListenerCB::CSafeElementListenerCB((AccountsSettingsController *)((char *)this + 48));
  *v2 = &AccountsSettingsController::`vftable'{for `CSafeElementListenerCB'};
  *(_QWORD *)this = &AccountsSettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  CSafeElementPtr<SettingsUI>::CSafeElementPtr<SettingsUI>((AccountsSettingsController *)((char *)this + 104));
  *((_QWORD *)this + 15) = 0LL;
  result = this;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  *((_BYTE *)this + 156) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_BYTE *)this + 232) = 0;
  return result;
}
