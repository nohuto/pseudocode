/*
 * XREFs of ?RuntimeClassInitialize@ShellHotkeyRegistrationImpl@@QEAAJHIIUWindowId@UI@Windows@@@Z @ 0x18006A2CC
 * Callers:
 *     ??$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHotkeyRegistrationImpl@@AEAHAEAI2AEAUWindowId@UI@Windows@@@Z @ 0x18006A11C (--$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Deta.c)
 * Callees:
 *     ?UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ @ 0x18006A31C (-UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ.c)
 */

__int64 __fastcall ShellHotkeyRegistrationImpl::RuntimeClassInitialize(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  *(_DWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 48) = a3;
  *(_DWORD *)(a1 + 52) = a4;
  *(_QWORD *)(a1 + 40) = a5;
  ShellHotkeyRegistrationImpl::UpdateRegistration((ShellHotkeyRegistrationImpl *)a1);
  return 0LL;
}
