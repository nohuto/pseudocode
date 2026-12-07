/*
 * XREFs of ??$As@UICoreInputView3@Core@ViewManagement@UI@Windows@@@?$ComPtr@UICoreInputView@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreInputView3@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?Invoke@TextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@TextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::ICoreInputView>::As<Windows::UI::ViewManagement::Core::ICoreInputView3>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_bc941653_3ab9_4849_8f58_46e7f0353cfc, a2);
}
