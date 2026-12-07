/*
 * XREFs of ??1?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHotkeyRegistrationImpl@@AEAHAEAI2AEAUWindowId@UI@Windows@@@Z
 *     _WindowManagementEvents::RegisterShellHotkey_::_1_::dtor$0
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::~ComPtr<ShellHotkeyRegistrationImpl>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration>::Release(result);
  }
  return result;
}
