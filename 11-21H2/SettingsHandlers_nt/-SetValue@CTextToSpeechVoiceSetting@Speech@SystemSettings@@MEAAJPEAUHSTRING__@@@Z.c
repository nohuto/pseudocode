/*
 * XREFs of ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002724 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800C63D0 (-Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C66C4 (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 *     ?_findByDisplayName@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@IEBAPEBUSChoice@123@PEAUHSTRING__@@@Z @ 0x1800C6C50 (-_findByDisplayName@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@Speec.c)
 *     ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CFF84 (-SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$basic_string@GU-$char.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::SetValue(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this,
        HSTRING a2)
{
  unsigned int v4; // edi
  PCWSTR StringRawBuffer; // rbp
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  WCHAR *v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  char *v14[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v4 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SetValue();
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v6 = SpeechPlatformSettingsTraceLogging::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x200000000000LL) == *((_QWORD *)v6 + 3) )
  {
    LODWORD(v16) = v4;
    v17 = (__int64)StringRawBuffer;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)v6,
      (unsigned __int8 *)dword_1802E8B0D,
      v7,
      v8,
      (const WCHAR **)&v17,
      (__int64)&v16);
  }
  v9 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByDisplayName(
         this,
         a2);
  if ( v9 )
  {
    v11 = (WCHAR *)WindowsGetStringRawBuffer(*(HSTRING *)(v9 + 16), 0LL);
    v12 = -1LL;
    v14[2] = 0LL;
    v14[3] = (char *)7;
    LOWORD(v14[0]) = 0;
    do
      ++v12;
    while ( v11[v12] );
    std::wstring::assign(v14, v11, v12);
    SystemSettings::Speech::AddVoicesSingleton::SetDefaultVoiceLanguage(v13, v14);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
