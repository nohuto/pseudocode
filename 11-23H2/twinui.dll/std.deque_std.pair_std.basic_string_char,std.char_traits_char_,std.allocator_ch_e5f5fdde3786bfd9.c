/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ?GetMetadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@PenSettingShortcuts@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char__________::_1_::catch$18
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<std::pair<std::string,std::string>>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 *v4; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
    {
      break;
    }
    result = a1[1];
    v4 = *(__int64 **)(result + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
    if ( (unsigned __int64)v4[7] >= 0x10 )
    {
      result = operator delete(v4[4]);
    }
    v4[7] = 15LL;
    v4[6] = 0LL;
    *((_BYTE *)v4 + 32) = 0;
    if ( (unsigned __int64)v4[3] >= 0x10 )
    {
      result = operator delete(*v4);
    }
    v4[3] = 15LL;
    v4[2] = 0LL;
    *(_BYTE *)v4 = 0;
    if ( a1[4]-- == 1LL )
    {
      a1[3] = 0LL;
    }
  }
  v6 = a1[2];
  while ( v6 )
  {
    result = a1[1];
    --v6;
    v7 = *(_QWORD *)(result + 8 * v6);
    if ( v7 )
    {
      result = operator delete(v7);
    }
  }
  v8 = a1[1];
  if ( v8 )
  {
    result = operator delete(v8);
  }
  a1[1] = 0LL;
  a1[2] = 0LL;
  return result;
}
