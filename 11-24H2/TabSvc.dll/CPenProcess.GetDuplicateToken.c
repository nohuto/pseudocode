/*
 * XREFs of ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NXZ
 *     _tlgKeywordOn
 *     LUASetUIAToken
 *     LUASetUIAToken2
 *     WPP_SF_s
 *     WPP_SF_sd
 */

__int64 __fastcall CPenProcess::GetDuplicateToken(CPenProcess *this, void *a2, void **a3, DWORD a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  DWORD LastError; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int8 *v14; // rdx
  TOKEN_TYPE v15; // eax
  TOKEN_TYPE TokenType[2]; // [rsp+20h] [rbp-20h]
  DWORD v18; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v19[3]; // [rsp+34h] [rbp-Ch] BYREF

  if ( !DuplicateTokenEx(a2, 0x18Bu, 0LL, SecurityImpersonation, TokenPrimary, a3) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      TokenType[0] = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0xCu,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        "PENSERVICE_CPenProcess::GetDuplicateToken",
        *(_QWORD *)TokenType);
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      v18 = a4;
      v19[0] = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        byte_180044893,
        v8,
        v9,
        (__int64)v19,
        (__int64)&v18);
    }
    return 0LL;
  }
  if ( a4 && !SetTokenInformation(*a3, TokenSessionId, (char *)this + 48, 4u) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      TokenType[0] = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0xDu,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        "PENSERVICE_CPenProcess::GetDuplicateToken",
        *(_QWORD *)TokenType);
    }
    if ( (unsigned int)dword_18004B1C8 <= 5 || !tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      return 0LL;
    }
    v19[0] = a4;
    LastError = GetLastError();
    v14 = (unsigned __int8 *)&unk_180044A30;
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0xEu,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      "PENSERVICE_CPenProcess::GetDuplicateToken");
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2045735225>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2045735225>::GetImpl'::`2'::impl) )
  {
    v15 = (unsigned int)LUASetUIAToken2(a3);
  }
  else
  {
    v15 = (unsigned int)LUASetUIAToken(*a3);
  }
  if ( v15 )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      TokenType[0] = v15;
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0xFu,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        "PENSERVICE_CPenProcess::GetDuplicateToken",
        *(_QWORD *)TokenType);
    }
    if ( (unsigned int)dword_18004B1C8 <= 5 || !tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      return 0LL;
    }
    v19[0] = a4;
    LastError = GetLastError();
    v14 = (unsigned __int8 *)&unk_180044B91;
LABEL_29:
    v18 = LastError;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      v14,
      v12,
      v13,
      (__int64)&v18,
      (__int64)v19);
    return 0LL;
  }
  return 1LL;
}
