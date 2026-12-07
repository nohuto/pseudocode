/*
 * XREFs of ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z
 * Callees:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z
 *     ??$end@$$CBUPayloadInfo@Details@@$0L@@std@@YAPEBUPayloadInfo@Details@@AEAY0L@$$CBU12@@Z
 *     ??0?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$regex_traits@G@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@61@@Z
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z
 *     ??0CbsFeature@@QEAA@PEBUFeatureResult@@@Z
 *     ??0Exception@cereal@@QEAA@PEBD@Z
 *     ??1?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA@XZ
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBAAEBV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@1@_K@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z
 *     ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=8
CbsLanguageFeature *__fastcall CbsLanguageFeature::CbsLanguageFeature(
        CbsLanguageFeature *this,
        const struct FeatureResult *a2)
{
  char v4; // r14
  _QWORD *v5; // rcx
  _QWORD *v6; // r10
  bool v7; // bl
  _QWORD *v8; // rax
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // r14
  _QWORD *v15; // rax
  unsigned __int64 v16; // r8
  wchar_t **v17; // rbx
  wchar_t **i; // r11
  bool v19; // al
  char *v20; // rcx
  _BYTE pExceptionObject[40]; // [rsp+48h] [rbp-B8h] BYREF
  CbsLanguageFeature *v23; // [rsp+70h] [rbp-90h]
  _BYTE v24[240]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v25[3]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v26; // [rsp+188h] [rbp+88h]
  char v27[32]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v28; // [rsp+1B0h] [rbp+B0h] BYREF
  char v29; // [rsp+1B8h] [rbp+B8h]
  _OWORD v30[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v31; // [rsp+1E0h] [rbp+E0h]
  char v32; // [rsp+1E8h] [rbp+E8h]
  __int128 v33; // [rsp+1F0h] [rbp+F0h]
  char v34; // [rsp+200h] [rbp+100h]
  __int64 v35; // [rsp+208h] [rbp+108h]
  __int64 v36; // [rsp+210h] [rbp+110h]
  char v37; // [rsp+218h] [rbp+118h]
  void *Src[4]; // [rsp+220h] [rbp+120h] BYREF
  struct std::_Node_base *v39; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v40[32]; // [rsp+248h] [rbp+148h] BYREF

  v23 = this;
  v4 = 0;
  CbsFeature::CbsFeature(this, a2);
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 7LL;
  *((_WORD *)this + 76) = 0;
  GetCapabilityNameLanguagePair(v25, (__int64)a2);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(&v39);
  v28 = 0LL;
  v29 = 0;
  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  v32 = 0;
  v33 = 0LL;
  v34 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v5 = v25;
  if ( v26 >= 8 )
  {
    v5 = (_QWORD *)v25[0];
  }
  v6 = v25;
  if ( v26 >= 8 )
  {
    v6 = (_QWORD *)v25[0];
  }
  if ( !v39
    || (std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
          (__int64)v24,
          (__int64)v6,
          (__int64)v5 + 2 * v25[2],
          (__int64)v40,
          (__int64)v39,
          *((_DWORD *)v39 + 10),
          *((_DWORD *)v39 + 8)),
        v7 = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match<std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>>(
               (__int64)v24,
               (__int64)&v28),
        std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>((__int64)v24),
        !v7)
    || (v8 = (_QWORD *)std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
                         (__int64)&v28,
                         (__int64)pExceptionObject,
                         1uLL),
        v4 = 1,
        v9 = 0,
        !std::wstring::_Equal(v8, &stru_1802ECB18)) )
  {
    v9 = 1;
  }
  if ( (v4 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)pExceptionObject);
  }
  if ( v9 )
  {
    cereal::Exception::Exception(
      (cereal::Exception *)pExceptionObject,
      "CbsLanguageFeature needs to be constructed with an update that is a language feature on demand.");
    throw (std::invalid_argument *)pExceptionObject;
  }
  std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
    (__int64)&v28,
    (__int64)Src,
    2uLL);
  v10 = std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator[](
          (__int64)&v28,
          4uLL);
  v14 = (unsigned int)(v11 - 1);
  if ( *(_BYTE *)(v10 + 16) )
  {
    v15 = (_QWORD *)std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
                      (__int64)&v28,
                      (__int64)pExceptionObject,
                      (unsigned int)v14);
    v16 = v15[2];
    if ( v15[3] >= 8uLL )
    {
      v15 = (_QWORD *)*v15;
    }
    std::wstring::append(Src, v15, v16);
    std::wstring::_Tidy_deallocate((__int64)pExceptionObject);
  }
  v17 = std::end<Details::PayloadInfo const,11>(v12, v11, v13);
  for ( i = &off_1802AE220; i != v17; i += 2 )
  {
    if ( std::wstring::_Equal(Src, *i) )
    {
      break;
    }
  }
  if ( i == v17 )
  {
    cereal::Exception::Exception(
      (cereal::Exception *)pExceptionObject,
      "Invalid linguistic payload name - field 'LinguisticPayloadType' in feature manifest is invalid");
    throw (std::invalid_argument *)pExceptionObject;
  }
  *((_DWORD *)this + 46) = *((_DWORD *)i + 2);
  v19 = std::wstring::empty((__int64)v27);
  v20 = (char *)this + 152;
  if ( v19 )
  {
    std::wstring::assign(v20, L"zxx", v14);
  }
  else
  {
    std::wstring::operator=(v20, v27);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::vector<CbsLanguageFeatureId>::_Tidy((__int64)v30);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(&v39);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)v25);
  return this;
}
