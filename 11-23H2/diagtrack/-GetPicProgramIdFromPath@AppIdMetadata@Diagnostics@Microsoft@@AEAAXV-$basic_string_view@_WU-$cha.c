/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x18021B41C
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9C4 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800030A4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800B2A20 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CCC10 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180102F90 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18016A864 (IsPicRetrieveFileInfoPresent.c)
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
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *v15; // rax
  _WORD **v16; // rcx
  WCHAR *v17; // rdx
  _WORD **v18; // [rsp+30h] [rbp-69h] BYREF
  int v19; // [rsp+38h] [rbp-61h] BYREF
  __m128i v20; // [rsp+40h] [rbp-59h] BYREF
  __m128i v21; // [rsp+50h] [rbp-49h] BYREF
  __int128 v22; // [rsp+60h] [rbp-39h] BYREF
  __int64 v23; // [rsp+70h] [rbp-29h] BYREF
  _QWORD Src[2]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v25; // [rsp+90h] [rbp-9h]
  unsigned __int64 v26; // [rsp+98h] [rbp-1h]

  std::wstring::assign((void **)a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  *a5 = 1;
  if ( IsPicRetrieveFileInfoPresent() && (*(_BYTE *)(a1 + 160) || (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0) )
  {
    v20 = *(__m128i *)&off_18037EEC0;
    v21 = *a2;
    if ( !Microsoft::Diagnostics::Utils::String::IStartsWith(&v21, &v20) )
    {
      std::wstring::wstring((__int64)Src, (void **)&off_18037EED0);
      std::wstring::append<std::wstring_view,0>(Src, a2);
      v18 = 0LL;
      v10 = Src;
      if ( v26 >= 8 )
        v10 = (_QWORD *)Src[0];
      if ( (int)PicRetrieveFileInfo(v10, 17LL, &v18) >= 0 )
        goto LABEL_17;
      v11 = Src;
      if ( v26 >= 8 )
        v11 = (_QWORD *)Src[0];
      if ( (int)PicRetrieveFileInfo(v11, 16LL, &v18) >= 0 )
      {
LABEL_17:
        v21.m128i_i64[0] = (__int64)&v18;
        v21.m128i_i8[8] = 1;
        v16 = v18;
        if ( v18 )
        {
          std::wstring::assign((void **)a3, v18[1]);
          std::wstring::assign(a4, *v18);
          v17 = (WCHAR *)&LocaleName;
          if ( v18[7] )
            v17 = v18[7];
          std::wstring::assign(a6, v17);
          v20 = *(__m128i *)&off_18037EEE0;
          v22 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)a3, &v23);
          if ( std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v22, &v20)
            && *(_QWORD *)(a3 + 16) > 3uLL
            && *(_WORD *)std::wstring::at((_QWORD *)a3, 3LL) == 48 )
          {
            *a5 = 0;
          }
          v16 = v18;
        }
        PicFreeFileInfo(v16);
      }
      else if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x40000LL) )
      {
        v19 = v13;
        v15 = Src;
        if ( v26 >= 8 )
          v15 = (_QWORD *)Src[0];
        v20.m128i_i64[0] = (__int64)v15;
        v20.m128i_i16[4] = 2 * v25;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
          v12,
          (int)&unk_1803EA671,
          v13,
          v14,
          v20.m128i_i64,
          (__int64)&v19);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
  }
  else
  {
    *a5 = 0;
  }
}
