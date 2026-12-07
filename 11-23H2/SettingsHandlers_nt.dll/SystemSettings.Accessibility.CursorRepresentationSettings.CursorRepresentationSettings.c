/*
 * XREFs of ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$make_shared@VCursorRepresentationSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VCursorRepresentationSettings@Accessibility@SystemSettings@@@0@XZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@@std@@QEAAAEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??A?$map@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Narrator@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=19
SystemSettings::Accessibility::CursorRepresentationSettings *__fastcall SystemSettings::Accessibility::CursorRepresentationSettings::CursorRepresentationSettings(
        SystemSettings::Accessibility::CursorRepresentationSettings *this)
{
  _QWORD *v2; // r14
  __int64 *v3; // rdi
  unsigned __int64 size_of; // rax
  _QWORD *v5; // rax
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rbx
  _OWORD *v11; // rax
  _QWORD *v12; // rbx
  _OWORD *v13; // rax
  _QWORD *v14; // rbx
  _OWORD *v15; // rax
  _QWORD *v16; // rbx
  _OWORD *v17; // rax
  _QWORD *v18; // rbx
  _OWORD *v19; // rax
  __int64 **v20; // rax
  __int64 **v21; // rax
  __int64 **v22; // rax
  __int64 **v23; // rax
  __int64 **v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  unsigned __int32 USValueW; // eax
  char *v32; // [rsp+48h] [rbp-9h] BYREF
  int pvData; // [rsp+50h] [rbp-1h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp+7h] BYREF
  SystemSettings::Accessibility::CursorRepresentationSettings *v35; // [rsp+60h] [rbp+Fh]
  _QWORD v36[4]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v35 = this;
  *(_DWORD *)this = 0;
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v3 = (__int64 *)((char *)this + 32);
  *(_QWORD *)pcbData = (char *)this + 32;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *v3 = (__int64)v5;
  v32 = (char *)this + 48;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v6 = std::_Get_size_of_n<72>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 6) = v7;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Narrator>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Narrator>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  v10 = std::operator+<unsigned short>(v36, qword_1803834A0, L"Dots78");
  LODWORD(v32) = 0;
  v11 = (_OWORD *)std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
                    v3,
                    (unsigned int *)&v32);
  std::wstring::operator=(v11, (__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v12 = std::operator+<unsigned short>(v36, qword_1803834A0, L"Dots87BetweenCells");
  LODWORD(v32) = 1;
  v13 = (_OWORD *)std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
                    v3,
                    (unsigned int *)&v32);
  std::wstring::operator=(v13, (__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v14 = std::operator+<unsigned short>(v36, qword_1803834A0, L"Dot8");
  LODWORD(v32) = 2;
  v15 = (_OWORD *)std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
                    v3,
                    (unsigned int *)&v32);
  std::wstring::operator=(v15, (__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v16 = std::operator+<unsigned short>(v36, qword_1803834A0, L"AllDots");
  LODWORD(v32) = 3;
  v17 = (_OWORD *)std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
                    v3,
                    (unsigned int *)&v32);
  std::wstring::operator=(v17, (__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v18 = std::operator+<unsigned short>(v36, qword_1803834A0, L"NoCursor");
  LODWORD(v32) = 4;
  v19 = (_OWORD *)std::map<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring>::operator[](
                    v3,
                    (unsigned int *)&v32);
  std::wstring::operator=(v19, (__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v20 = (__int64 **)std::operator+<unsigned short>(v36, qword_1803834A0, L"Dots78");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v20) = 0;
  std::wstring::_Tidy_deallocate((__int64)v36);
  v21 = (__int64 **)std::operator+<unsigned short>(v36, qword_1803834A0, L"Dots87BetweenCells");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v21) = 1;
  std::wstring::_Tidy_deallocate((__int64)v36);
  v22 = (__int64 **)std::operator+<unsigned short>(v36, qword_1803834A0, L"Dot8");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v22) = 2;
  std::wstring::_Tidy_deallocate((__int64)v36);
  v23 = (__int64 **)std::operator+<unsigned short>(v36, qword_1803834A0, L"AllDots");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v23) = 3;
  std::wstring::_Tidy_deallocate((__int64)v36);
  v24 = (__int64 **)std::operator+<unsigned short>(v36, qword_1803834A0, L"NoCursor");
  *(_DWORD *)std::map<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>::operator[](
               (__int64 *)this + 6,
               v24) = 4;
  std::wstring::_Tidy_deallocate((__int64)v36);
  v25 = std::operator+<unsigned short>(v36, qword_1803834A0, L"Dots78");
  std::vector<std::wstring>::emplace_back<std::wstring>(v2, (__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v26 = std::operator+<unsigned short>(v36, qword_1803834A0, L"Dots87BetweenCells");
  std::vector<std::wstring>::emplace_back<std::wstring>(v2, (__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v27 = std::operator+<unsigned short>(v36, qword_1803834A0, L"Dot8");
  std::vector<std::wstring>::emplace_back<std::wstring>(v2, (__int64)v27);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v28 = std::operator+<unsigned short>(v36, qword_1803834A0, L"AllDots");
  std::vector<std::wstring>::emplace_back<std::wstring>(v2, (__int64)v28);
  std::wstring::_Tidy_deallocate((__int64)v36);
  v29 = std::operator+<unsigned short>(v36, qword_1803834A0, L"NoCursor");
  std::vector<std::wstring>::emplace_back<std::wstring>(v2, (__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)v36);
  pvData = 0;
  pcbData[0] = 4;
  USValueW = SHRegGetUSValueW(
               L"Software\\Microsoft\\Narrator\\NoRoam",
               L"BrailleCursorRepresentation",
               0LL,
               &pvData,
               pcbData,
               0,
               0LL,
               0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      1845LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW);
    *((_DWORD *)this + 1) = *(_DWORD *)this;
  }
  else
  {
    *((_DWORD *)this + 1) = pvData;
  }
  return this;
}
