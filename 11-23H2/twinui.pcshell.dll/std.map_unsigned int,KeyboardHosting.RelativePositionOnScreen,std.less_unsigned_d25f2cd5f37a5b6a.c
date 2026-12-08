/*
 * XREFs of ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 * Callers:
 *     ?GetFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXPEAUPoint@Foundation@Windows@@I@Z
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?LoadFloatingBottomPositionFromRegistryIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAXI@Z
 *     ?SaveFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUPoint@Foundation@Windows@@I@Z
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBI@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 */

__int64 __fastcall std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 v3; // r9
  BOOL v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v10; // edx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  _QWORD *v14; // r10
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-28h] BYREF
  void *v21; // [rsp+38h] [rbp-20h]
  unsigned int *v22; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  v6 = 0;
  v7 = v3;
  v8 = *(_QWORD *)(v3 + 8);
  if ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = *(_QWORD *)(v3 + 8);
    do
    {
      v10 = *(_DWORD *)(v9 + 28);
      v8 = v9;
      if ( v10 < *a3 )
      {
        v9 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v7 = v9;
        v9 = *(_QWORD *)v9;
      }
      v6 = v10 >= *a3;
    }
    while ( !*(_BYTE *)(v9 + 25) );
  }
  if ( !*(_BYTE *)(v7 + 25) && *a3 >= *(_DWORD *)(v7 + 28) )
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  if ( a1[1] == 0x555555555555555LL )
  {
    std::_Throw_tree_length_error();
  }
  v22 = a3;
  v12 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned int const,KeyboardHosting::RelativePositionOnScreen>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned int const,KeyboardHosting::RelativePositionOnScreen>,void *>>>(
          &v20,
          (__int64)a1,
          v3,
          v3,
          &v22);
  v13 = v12[1];
  v12[1] = 0LL;
  if ( v21 )
  {
    std::_Deallocate<16,0>(v21, 0x30uLL);
  }
  ++a1[1];
  v14 = (_QWORD *)*a1;
  *(_QWORD *)(v13 + 8) = v8;
  if ( (_QWORD *)v8 == v14 )
  {
    *v14 = v13;
    v14[1] = v13;
    v14[2] = v13;
    *(_BYTE *)(v13 + 24) = 1;
    goto LABEL_15;
  }
  if ( v6 )
  {
    *(_QWORD *)v8 = v13;
    if ( v8 == *v14 )
    {
      *v14 = v13;
    }
  }
  else
  {
    *(_QWORD *)(v8 + 16) = v13;
    if ( v8 == v14[2] )
    {
      v14[2] = v13;
    }
  }
  v15 = *(_QWORD *)(v13 + 8);
  v16 = v13;
  while ( !*(_BYTE *)(v15 + 24) )
  {
    v17 = *(_QWORD *)(v16 + 8);
    v18 = *(__int64 **)(v17 + 8);
    v19 = *v18;
    if ( v17 == *v18 )
    {
      v19 = v18[2];
      if ( !*(_BYTE *)(v19 + 24) )
      {
        goto LABEL_36;
      }
      if ( v16 == *(_QWORD *)(v17 + 16) )
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Lrotate(
          (__int64)a1,
          *(_QWORD *)(v16 + 8));
      }
      *(_BYTE *)(*(_QWORD *)(v16 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::wstring>>>::_Rrotate(
        (__int64)a1,
        *(_QWORD **)(*(_QWORD *)(v16 + 8) + 8LL));
    }
    else
    {
      if ( !*(_BYTE *)(v19 + 24) )
      {
LABEL_36:
        *(_BYTE *)(v17 + 24) = 1;
        *(_BYTE *)(v19 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) = 0;
        v16 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
        goto LABEL_33;
      }
      if ( v16 == *(_QWORD *)v17 )
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::wstring>>>::_Rrotate(
          (__int64)a1,
          *(_QWORD **)(v16 + 8));
      }
      *(_BYTE *)(*(_QWORD *)(v16 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Lrotate(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL));
    }
LABEL_33:
    v15 = *(_QWORD *)(v16 + 8);
  }
  *(_BYTE *)(v14[1] + 24LL) = 1;
LABEL_15:
  *(_QWORD *)a2 = v13;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
