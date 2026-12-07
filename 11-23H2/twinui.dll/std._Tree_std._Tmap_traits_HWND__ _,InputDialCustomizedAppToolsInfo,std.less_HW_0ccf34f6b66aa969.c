/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@@Z
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@@8@V?$allocator@U?$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@8@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 *     ?_Xout_of_range@std@@YAXPEBD@Z
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r10
  __int64 v8; // rbx
  __int64 v9; // r9
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rax
  char v15; // cl
  __int64 v16; // r11
  _BYTE *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 *result; // rax
  __int64 v21; // [rsp+50h] [rbp+18h] BYREF

  v21 = a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++(&v21);
  v7 = *(_QWORD *)(a3 + 16);
  v8 = v21;
  if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
  {
    goto LABEL_7;
  }
  if ( *(_BYTE *)(v7 + 25) )
  {
    v7 = *(_QWORD *)a3;
LABEL_7:
    v9 = *(_QWORD *)(a3 + 8);
    if ( !*(_BYTE *)(v7 + 25) )
    {
      *(_QWORD *)(v7 + 8) = v9;
    }
    if ( *(_QWORD *)(*a1 + 8LL) == a3 )
    {
      *(_QWORD *)(*a1 + 8LL) = v7;
    }
    else if ( *(_QWORD *)v9 == a3 )
    {
      *(_QWORD *)v9 = v7;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v7;
    }
    v10 = (_QWORD *)*a1;
    if ( *(_QWORD *)*a1 == a3 )
    {
      if ( *(_BYTE *)(v7 + 25) )
      {
        v11 = (_QWORD *)v9;
      }
      else
      {
        v11 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min(
                (_QWORD *)v7,
                v6,
                v10,
                v9);
      }
      *v10 = v11;
    }
    if ( *(_QWORD *)(*a1 + 16LL) == a3 )
    {
      if ( *(_BYTE *)(v7 + 25) )
      {
        v12 = v9;
      }
      else
      {
        v13 = *(_QWORD *)(v7 + 16);
        v12 = v7;
        while ( !*(_BYTE *)(v13 + 25) )
        {
          v12 = v13;
          v13 = *(_QWORD *)(v13 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
    goto LABEL_37;
  }
  v7 = *(_QWORD *)(v21 + 16);
  if ( v21 == a3 )
  {
    goto LABEL_7;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 8LL) = v21;
  *(_QWORD *)v8 = *(_QWORD *)a3;
  if ( v8 == *(_QWORD *)(a3 + 16) )
  {
    v9 = v8;
  }
  else
  {
    v9 = *(_QWORD *)(v8 + 8);
    if ( !*(_BYTE *)(v7 + 25) )
    {
      *(_QWORD *)(v7 + 8) = v9;
    }
    *(_QWORD *)v9 = v7;
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v8;
  }
  if ( *(_QWORD *)(*a1 + 8LL) == a3 )
  {
    *(_QWORD *)(*a1 + 8LL) = v8;
  }
  else
  {
    v14 = *(__int64 **)(a3 + 8);
    if ( *v14 == a3 )
    {
      *v14 = v8;
    }
    else
    {
      v14[2] = v8;
    }
  }
  *(_QWORD *)(v8 + 8) = *(_QWORD *)(a3 + 8);
  v15 = *(_BYTE *)(v8 + 24);
  *(_BYTE *)(v8 + 24) = *(_BYTE *)(a3 + 24);
  *(_BYTE *)(a3 + 24) = v15;
LABEL_37:
  if ( *(_BYTE *)(a3 + 24) == 1 )
  {
    if ( v7 != *(_QWORD *)(*a1 + 8LL) )
    {
      do
      {
        v16 = v9;
        if ( *(_BYTE *)(v7 + 24) != 1 )
        {
          break;
        }
        v17 = *(_BYTE **)v9;
        if ( v7 == *(_QWORD *)v9 )
        {
          v17 = *(_BYTE **)(v9 + 16);
          if ( !v17[24] )
          {
            v17[24] = 1;
            *(_BYTE *)(v9 + 24) = 0;
            std::_Tree<std::_Tmap_traits<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,std::string,std::less<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>,std::allocator<std::pair<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType const,std::string>>,0>>::_Lrotate(
              (__int64)a1,
              v9);
            v17 = *(_BYTE **)(v9 + 16);
          }
          if ( v17[25] )
          {
            goto LABEL_55;
          }
          if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
              v17[24] = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
                (__int64)a1,
                v17);
              v17 = *(_BYTE **)(v9 + 16);
            }
            v17[24] = *(_BYTE *)(v9 + 24);
            *(_BYTE *)(v9 + 24) = 1;
            *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,std::string,std::less<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>,std::allocator<std::pair<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType const,std::string>>,0>>::_Lrotate(
              (__int64)a1,
              v9);
            break;
          }
        }
        else
        {
          if ( !v17[24] )
          {
            v17[24] = 1;
            *(_BYTE *)(v9 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (__int64)a1,
              (_QWORD *)v9);
            v17 = *(_BYTE **)v9;
          }
          if ( v17[25] )
          {
            goto LABEL_55;
          }
          v18 = *((_QWORD *)v17 + 2);
          if ( *(_BYTE *)(v18 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) == 1 )
            {
              *(_BYTE *)(v18 + 24) = 1;
              v17[24] = 0;
              std::_Tree<std::_Tmap_traits<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,std::string,std::less<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>,std::allocator<std::pair<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType const,std::string>>,0>>::_Lrotate(
                (__int64)a1,
                (__int64)v17);
              v17 = *(_BYTE **)v9;
            }
            v17[24] = *(_BYTE *)(v9 + 24);
            *(_BYTE *)(v9 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (__int64)a1,
              (_QWORD *)v9);
            break;
          }
        }
        v17[24] = 0;
LABEL_55:
        v7 = v16;
        v9 = *(_QWORD *)(v9 + 8);
      }
      while ( v16 != *(_QWORD *)(*a1 + 8LL) );
    }
    *(_BYTE *)(v7 + 24) = 1;
  }
  std::vector<std::shared_ptr<MenuSection>>::_Tidy((__int64 *)(a3 + 40));
  operator delete(a3);
  v19 = a1[1];
  if ( v19 )
  {
    a1[1] = v19 - 1;
  }
  result = a2;
  *a2 = v8;
  return result;
}
