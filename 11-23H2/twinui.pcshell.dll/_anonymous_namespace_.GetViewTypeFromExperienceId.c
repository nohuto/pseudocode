/*
 * XREFs of _anonymous_namespace_::GetViewTypeFromExperienceId
 * Callers:
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callees:
 *     ??$?0Uhstring@winrt@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@$0A@@?$tuple@Uhstring@winrt@@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@QEAA@$$QEAUhstring@winrt@@$$QEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ??$InvalidExperienceId@AEBQEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEBQEBG@Z
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GamepadInvocation@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?Candidates@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Clipboard@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Default@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Dictation@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?DictationLauncher@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Emoji@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?EmojiOnKeyboard@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Gamepad@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z
 *     ?Handwriting@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?InputCompanion@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?LanguageBar@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?OnScreenKeyboard@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Other@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?SmartActions@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Symbols@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=29
__int64 __fastcall anonymous_namespace_::GetViewTypeFromExperienceId(HSTRING *this, __int64 a2, __int64 a3, int *a4)
{
  bool v5; // zf
  _QWORD *ThreadLocalStoragePointer; // rax
  int *v7; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  const WCHAR *v23; // r15
  const WCHAR *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rax
  __int64 *v27; // rax
  __int64 *v28; // rax
  __int64 *v29; // rax
  __int64 *v30; // rax
  __int64 *v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rax
  __int64 *v34; // rax
  __int64 *v35; // rax
  __int64 *v36; // rax
  __int64 *v37; // rax
  __int64 *v38; // rax
  const WCHAR *RawBuffer; // r15
  const WCHAR *v40; // rax
  volatile signed __int32 *v42[2]; // [rsp+30h] [rbp-10h] BYREF
  const WCHAR *v43; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v44; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v45; // [rsp+78h] [rbp+38h] BYREF

  v5 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamepadInvocation>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_GamepadInvocation>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) == 0;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  if ( v5 )
  {
    v7 = (int *)&unk_18098FB50;
    if ( dword_18098FB40 > *(_DWORD *)(ThreadLocalStoragePointer[tls_index] + 16LL) )
    {
      Init_thread_header(&dword_18098FB40);
      if ( dword_18098FB40 == -1 )
      {
        v25 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Default(&v45);
        LODWORD(v43) = 0;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FB50,
          v25,
          &v43);
        winrt::hstring::~hstring(&v45);
        v26 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Candidates(v42);
        LODWORD(v43) = 1;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FB60,
          v26,
          &v43);
        winrt::hstring::~hstring(v42);
        v27 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Emoji(&v45);
        LODWORD(v43) = 2;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FB70,
          v27,
          &v43);
        winrt::hstring::~hstring(&v45);
        v28 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Symbols(v42);
        LODWORD(v43) = 2;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FB80,
          v28,
          &v43);
        winrt::hstring::~hstring(v42);
        v29 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Clipboard(&v45);
        LODWORD(v43) = 3;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FB90,
          v29,
          &v43);
        winrt::hstring::~hstring(&v45);
        v30 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Dictation(v42);
        LODWORD(v43) = 4;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FBA0,
          v30,
          &v43);
        winrt::hstring::~hstring(v42);
        v31 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::LanguageBar(&v45);
        LODWORD(v43) = 5;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FBB0,
          v31,
          &v43);
        winrt::hstring::~hstring(&v45);
        v32 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::EmojiOnKeyboard(v42);
        LODWORD(v43) = 6;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FBC0,
          v32,
          &v43);
        winrt::hstring::~hstring(v42);
        v33 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Handwriting(&v45);
        LODWORD(v43) = 7;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FBD0,
          v33,
          &v43);
        winrt::hstring::~hstring(&v45);
        v34 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::OnScreenKeyboard(v42);
        LODWORD(v43) = 8;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FBE0,
          v34,
          &v43);
        winrt::hstring::~hstring(v42);
        v35 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::InputCompanion(&v45);
        LODWORD(v43) = 9;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FBF0,
          v35,
          &v43);
        winrt::hstring::~hstring(&v45);
        v36 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Other(v42);
        LODWORD(v43) = 11;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FC00,
          v36,
          &v43);
        winrt::hstring::~hstring(v42);
        v37 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::DictationLauncher(&v45);
        LODWORD(v43) = 12;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FC10,
          v37,
          &v43);
        winrt::hstring::~hstring(&v45);
        v38 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::SmartActions(v42);
        LODWORD(v43) = 13;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FC20,
          v38,
          &v43);
        winrt::hstring::~hstring(v42);
        atexit(_anonymous_namespace_::GetViewTypeFromExperienceId_::_14_::_dynamic_atexit_destructor_for__uriSchemes__);
        Init_thread_footer(&dword_18098FB40);
      }
    }
    v44 = 0;
    RawBuffer = Microsoft::WRL::Wrappers::HString::GetRawBuffer(this, &v44);
    v43 = RawBuffer;
    while ( 1 )
    {
      v40 = winrt::hstring::c_str((winrt::hstring *)(v7 + 2));
      if ( CompareStringOrdinal(RawBuffer, -1, v40, -1, 1) == 2 )
      {
        break;
      }
      v7 += 4;
      if ( v7 == &dword_18098FC30 )
      {
LABEL_15:
        TouchKeyboardExperienceTelemetryLogger::InvalidExperienceId<unsigned short const * const &>((__int64 *)&v43);
        return 0xFFFFFFFFLL;
      }
    }
  }
  else
  {
    v7 = (int *)&unk_18098FA50;
    if ( dword_18098FA40 > *(_DWORD *)(ThreadLocalStoragePointer[tls_index] + 16LL) )
    {
      Init_thread_header(&dword_18098FA40);
      if ( dword_18098FA40 == -1 )
      {
        v8 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Default(&v45);
        LODWORD(v43) = 0;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FA50,
          v8,
          &v43);
        winrt::hstring::~hstring(&v45);
        v9 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Candidates(v42);
        LODWORD(v43) = 1;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FA60,
          v9,
          &v43);
        winrt::hstring::~hstring(v42);
        v10 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Emoji(&v45);
        LODWORD(v43) = 2;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FA70,
          v10,
          &v43);
        winrt::hstring::~hstring(&v45);
        v11 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Symbols(v42);
        LODWORD(v43) = 2;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FA80,
          v11,
          &v43);
        winrt::hstring::~hstring(v42);
        v12 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Clipboard(&v45);
        LODWORD(v43) = 3;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FA90,
          v12,
          &v43);
        winrt::hstring::~hstring(&v45);
        v13 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Dictation(v42);
        LODWORD(v43) = 4;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FAA0,
          v13,
          &v43);
        winrt::hstring::~hstring(v42);
        v14 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::LanguageBar(&v45);
        LODWORD(v43) = 5;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FAB0,
          v14,
          &v43);
        winrt::hstring::~hstring(&v45);
        v15 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::EmojiOnKeyboard(v42);
        LODWORD(v43) = 6;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FAC0,
          v15,
          &v43);
        winrt::hstring::~hstring(v42);
        v16 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Handwriting(&v45);
        LODWORD(v43) = 7;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FAD0,
          v16,
          &v43);
        winrt::hstring::~hstring(&v45);
        v17 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::OnScreenKeyboard(v42);
        LODWORD(v43) = 8;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FAE0,
          v17,
          &v43);
        winrt::hstring::~hstring(v42);
        v18 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::InputCompanion(&v45);
        LODWORD(v43) = 9;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FAF0,
          v18,
          &v43);
        winrt::hstring::~hstring(&v45);
        v19 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Other(v42);
        LODWORD(v43) = 11;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FB00,
          v19,
          &v43);
        winrt::hstring::~hstring(v42);
        v20 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::DictationLauncher(&v45);
        LODWORD(v43) = 12;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FB10,
          v20,
          &v43);
        winrt::hstring::~hstring(&v45);
        v21 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::SmartActions(v42);
        LODWORD(v43) = 13;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FB20,
          v21,
          &v43);
        winrt::hstring::~hstring(v42);
        v22 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Gamepad(&v45);
        LODWORD(v43) = 14;
        std::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>::tuple<winrt::hstring,enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const>(
          (__int64)&unk_18098FB30,
          v22,
          &v43);
        winrt::hstring::~hstring(&v45);
        atexit(_anonymous_namespace_::GetViewTypeFromExperienceId_::_5_::_dynamic_atexit_destructor_for__uriSchemes__);
        Init_thread_footer(&dword_18098FA40);
      }
    }
    v44 = 0;
    v23 = Microsoft::WRL::Wrappers::HString::GetRawBuffer(this, &v44);
    v43 = v23;
    while ( 1 )
    {
      v24 = winrt::hstring::c_str((winrt::hstring *)(v7 + 2));
      if ( CompareStringOrdinal(v23, -1, v24, -1, 1) == 2 )
      {
        break;
      }
      v7 += 4;
      if ( v7 == &dword_18098FB40 )
      {
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)*v7;
}
