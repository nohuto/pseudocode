/*
 * XREFs of ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z @ 0x180032D00
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001508 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     LUASetUIAToken @ 0x180011D88 (LUASetUIAToken.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180030CB8 (WPP_SF_sd.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NXZ @ 0x180033B74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NX.c)
 *     LUASetUIAToken2 @ 0x180033BD4 (LUASetUIAToken2.c)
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
  int v15; // eax
  DWORD v17; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v18[3]; // [rsp+34h] [rbp-Ch] BYREF

  if ( !DuplicateTokenEx(a2, 0x18Bu, 0LL, SecurityImpersonation, TokenPrimary, a3) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        12LL,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        (__int64)"PENSERVICE_CPenProcess::GetDuplicateToken");
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      v17 = a4;
      v18[0] = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        byte_180044893,
        v8,
        v9,
        (__int64)v18,
        (__int64)&v17);
    }
    return 0LL;
  }
  if ( a4 && !SetTokenInformation(*a3, TokenSessionId, (char *)this + 48, 4u) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        13LL,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        (__int64)"PENSERVICE_CPenProcess::GetDuplicateToken");
    }
    if ( (unsigned int)dword_18004B1C8 <= 5 || !tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
      return 0LL;
    v18[0] = a4;
    LastError = GetLastError();
    v14 = (unsigned __int8 *)&unk_180044A30;
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      14LL,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      (__int64)"PENSERVICE_CPenProcess::GetDuplicateToken");
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_2045735225>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2045735225>::GetImpl'::`2'::impl) )
    v15 = LUASetUIAToken2(a3);
  else
    v15 = LUASetUIAToken(*a3);
  if ( v15 )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        15LL,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        (__int64)"PENSERVICE_CPenProcess::GetDuplicateToken");
    if ( (unsigned int)dword_18004B1C8 <= 5 || !tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
      return 0LL;
    v18[0] = a4;
    LastError = GetLastError();
    v14 = (unsigned __int8 *)&unk_180044B91;
LABEL_29:
    v17 = LastError;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      v14,
      v12,
      v13,
      (__int64)&v17,
      (__int64)v18);
    return 0LL;
  }
  return 1LL;
}
