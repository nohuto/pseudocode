/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::catch$6 @ 0x18036B64A
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU_tlgWrapperBinary@@5@Z @ 0x18000E0B4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@-$_tlgWriteTemplate@$.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx

  if ( (unsigned int)dword_18044F228 > 2 && tlgKeywordOn((__int64)&dword_18044F228, 0x100000LL) )
  {
    v5 = *(_QWORD **)(a2 + 264);
    v6 = v5[1];
    *(_QWORD *)(a2 + 96) = *v5;
    *(_WORD *)(a2 + 104) = v6;
    v7 = *(_QWORD **)(a2 + 256);
    v8 = v7[1];
    *(_QWORD *)(a2 + 80) = *v7;
    *(_WORD *)(a2 + 88) = v8;
    v9 = *(_QWORD *)(a2 + 248);
    v10 = v9;
    if ( *(_QWORD *)(v9 + 24) >= 0x10uLL )
      v10 = *(_QWORD *)v9;
    *(_QWORD *)(a2 + 72) = v10;
    *(_DWORD *)(a2 + 240) = *(_DWORD *)(v9 + 32);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
      v10,
      (int)&unk_1803FC17A,
      v3,
      v4,
      a2 + 240,
      (const wchar_t **)(a2 + 72),
      (__int64 *)(a2 + 80),
      (__int64 *)(a2 + 96));
  }
  *(_DWORD *)(a2 + 240) = wil::details::in1diag3::Return_Win32(
                            *(wil::details::in1diag3 **)(a2 + 232),
                            (void *)0x7B3,
                            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                            (const char *)0x10DA);
  return 0LL;
}
