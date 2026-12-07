/*
 * XREFs of ?GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Find_lower_bound@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@?$_Tree@V?$_Tmap_traits@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@6@V?$allocator@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::GetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v3; // rbx
  _DWORD *v4; // rdi
  char v5; // r10
  __int64 *v6; // r11
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rcx
  unsigned int String; // edi
  int v11[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_180383810 + 1);
  if ( *((_QWORD *)&xmmword_180383810 + 1) )
  {
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&xmmword_180383810 + 1) + 8LL), 1u);
    v3 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_180383810 + 1);
  }
  v4 = (_DWORD *)(xmmword_180383810 + 4);
  std::_Tree<std::_Tmap_traits<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::wstring,std::less<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>,std::allocator<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>>,0>>::_Find_lower_bound<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>(
    (__int64 *)(xmmword_180383810 + 32),
    (__int64)v11,
    (unsigned int *)(xmmword_180383810 + 4));
  v7 = v12;
  if ( *(_BYTE *)(v12 + 25) || *v4 < *(_DWORD *)(v12 + 32) )
  {
    v7 = *v6;
  }
  else if ( v12 != *v6 )
  {
    v5 = 0;
  }
  if ( v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1875LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL,
      v11[0]);
  }
  v8 = (const unsigned __int16 *)(v7 + 40);
  if ( *(_QWORD *)(v7 + 64) >= 8uLL )
  {
    v8 = *(const unsigned __int16 **)v8;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v8, a2);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  return String;
}
