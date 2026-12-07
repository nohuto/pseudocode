/*
 * XREFs of ?GetMdmBoolPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA_NPEBG_N@Z
 * Callers:
 *     ?UpdateSuggestionUIUpdateAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTraceLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

bool __fastcall KeyboardHosting::TextInputMdmPolicyHelper::GetMdmBoolPolicyValue(const unsigned __int16 *a1, char a2)
{
  bool v2; // bl
  int Policy; // eax
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD v10[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  __int64 v14; // [rsp+78h] [rbp+28h] BYREF
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  LOBYTE(v14) = a2;
  v11 = 0LL;
  v13 = 0LL;
  v2 = 1;
  v10[1] = 2;
  v10[0] = 1;
  Policy = PolicyManager_GetPolicy(
             (__int64)L"TextInput",
             (__int64)L"AllowTextInputSuggestionUpdate",
             (__int64)v10,
             (__int64)&v13);
  if ( Policy < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      40LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textinputmdmpolicyhelper.cpp",
      (const char *)(unsigned int)Policy);
  }
  else if ( *(_DWORD *)(v13 + 4) )
  {
    v2 = *(_DWORD *)(v13 + 16) != 0;
  }
  v5 = (_DWORD *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                   v4,
                   _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL) )
  {
    v15 = 0x2000000LL;
    LOBYTE(v14) = v2;
    v16 = (__int64)L"AllowTextInputSuggestionUpdate";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v6,
      (unsigned __int8 *)dword_180864144,
      v7,
      v8,
      (const WCHAR **)&v16,
      (__int64)&v14,
      (__int64)&v15);
  }
  if ( v13 )
  {
    PolicyManager_FreeGetPolicyData();
  }
  return v2;
}
