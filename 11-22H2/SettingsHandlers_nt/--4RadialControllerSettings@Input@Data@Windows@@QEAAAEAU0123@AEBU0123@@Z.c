/*
 * XREFs of ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801F830C
 * Callers:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801F812C (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801FB550 (-Run@-$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x1801F1904 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@_ea_1801F1904.c)
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801F824C (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801F8278 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801FD928 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801FD928.c)
 */

__int64 __fastcall Windows::Data::Input::RadialControllerSettings::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  char v6; // [rsp+30h] [rbp+8h]

  std::vector<int>::operator=((void **)a1, a2);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  Windows::Data::Input::RadialControllerActionTriggers::operator=((void **)(a1 + 32), a2 + 32);
  if ( a1 + 104 != a2 + 104 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::clear(a1 + 104);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Copy_tag>(
      (_QWORD *)(a1 + 104),
      (_QWORD *)(a2 + 104),
      v6,
      v4);
  }
  return a1;
}
