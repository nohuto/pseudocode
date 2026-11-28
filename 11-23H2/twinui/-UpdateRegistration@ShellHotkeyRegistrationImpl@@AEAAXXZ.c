/*
 * XREFs of ?UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ @ 0x18006A20C
 * Callers:
 *     ?RuntimeClassInitialize@ShellHotkeyRegistrationImpl@@QEAAJHIIUWindowId@UI@Windows@@@Z @ 0x18006A1BC (-RuntimeClassInitialize@ShellHotkeyRegistrationImpl@@QEAAJHIIUWindowId@UI@Windows@@@Z.c)
 *     ?SetAutoForegroundTargetWindow@ShellHotkeyRegistrationImpl@@UEAAJUWindowId@UI@Windows@@@Z @ 0x18006A1F0 (-SetAutoForegroundTargetWindow@ShellHotkeyRegistrationImpl@@UEAAJUWindowId@UI@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellHotkeyRegistrationImpl::UpdateRegistration(ShellHotkeyRegistrationImpl *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 56)
    && !(unsigned int)ShellRegisterHotKey(
                        0LL,
                        *((unsigned int *)this + 8),
                        *((unsigned int *)this + 12),
                        *((unsigned int *)this + 13),
                        *((_QWORD *)this + 5)) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x57,
      (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      v1);
  }
}
