/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x18021C55C
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9F4 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800030A4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800AE3C0 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9790 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180102C20 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18016AF94 (IsPicRetrieveFileInfoPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        void **a4,
        _BYTE *a5,
        void **a6)
{
  char IsEnabled; // al
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rax
  _WORD **v17; // rcx
  WCHAR *v18; // rdx
  _WORD **v19; // [rsp+30h] [rbp-69h] BYREF
  int v20; // [rsp+38h] [rbp-61h] BYREF
  __m128i v21; // [rsp+40h] [rbp-59h] BYREF
  __m128i v22; // [rsp+50h] [rbp-49h] BYREF
  __int128 v23; // [rsp+60h] [rbp-39h] BYREF
  __int64 v24; // [rsp+70h] [rbp-29h] BYREF
  _QWORD Src[2]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v26; // [rsp+90h] [rbp-9h]
  unsigned __int64 v27; // [rsp+98h] [rbp-1h]

  std::wstring::assign((void **)a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  *a5 = 1;
  if ( IsPicRetrieveFileInfoPresent() && (*(_BYTE *)(a1 + 160) || (((_WORD)qword_18045929A - 2) & 0xFFFD) != 0) )
  {
    v21 = *(__m128i *)&off_180380EE0;
    v22 = *a2;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v22, &v21) )
      return;
    std::wstring::wstring((__int64)Src, (void **)&off_180380EC0);
    std::wstring::append<std::wstring_view,0>(Src, a2);
    v19 = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
    v11 = Src;
    if ( IsEnabled )
    {
      if ( v27 >= 8 )
        v11 = (_QWORD *)Src[0];
      if ( (int)PicRetrieveFileInfo(v11, 17LL, &v19) < 0 )
      {
        v12 = Src;
        if ( v27 >= 8 )
          v12 = (_QWORD *)Src[0];
        if ( (int)PicRetrieveFileInfo(v12, 16LL, &v19) < 0 )
        {
          if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 0x40000LL) )
          {
            v20 = v14;
            v16 = Src;
            if ( v27 >= 8 )
              v16 = (_QWORD *)Src[0];
            v21.m128i_i64[0] = (__int64)v16;
            v21.m128i_i16[4] = 2 * v26;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
              v13,
              (int)&unk_1803ED729,
              v14,
              v15,
              v21.m128i_i64,
              (__int64)&v20);
          }
LABEL_20:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          return;
        }
      }
    }
    else
    {
      if ( v27 >= 8 )
        v11 = (_QWORD *)Src[0];
      if ( (int)PicRetrieveFileInfo(v11, 256LL, &v19) < 0 )
        goto LABEL_20;
    }
    v22.m128i_i64[0] = (__int64)&v19;
    v22.m128i_i8[8] = 1;
    v17 = v19;
    if ( v19 )
    {
      std::wstring::assign((void **)a3, v19[1]);
      std::wstring::assign(a4, *v19);
      v18 = (WCHAR *)&LocaleName;
      if ( v19[7] )
        v18 = v19[7];
      std::wstring::assign(a6, v18);
      v21 = *(__m128i *)&off_180380ED0;
      v23 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)a3, &v24);
      if ( std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v23, &v21)
        && *(_QWORD *)(a3 + 16) > 3uLL
        && *(_WORD *)std::wstring::at((_QWORD *)a3, 3LL) == 48 )
      {
        *a5 = 0;
      }
      v17 = v19;
    }
    PicFreeFileInfo(v17);
    goto LABEL_20;
  }
  *a5 = 0;
}
