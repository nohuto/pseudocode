/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800B4C18
 * Callers:
 *     ?_Erase_unchecked@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@0@Z @ 0x1800B54C4 (-_Erase_unchecked@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18003F604 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@@Z @ 0x180043BDC (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Micro.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180062B84 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@@Z @ 0x1800B62B0 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_t_ea_1800B62B0.c)
 */

__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Extract(__int64 ***a1, __int64 *a2)
{
  __int64 *v3; // r11
  __int64 v4; // r10
  __int64 *v5; // rax
  __int64 *v6; // r9
  __int64 **v7; // rcx
  __int64 **v8; // r8
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rax
  char v12; // dl
  __int64 **v13; // rcx
  __int64 *v15; // rdi
  _BYTE *v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // [rsp+38h] [rbp+10h] BYREF

  v18 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v18);
  v4 = v3[2];
  if ( !*(_BYTE *)(*v3 + 25) )
  {
    if ( *(_BYTE *)(v4 + 25) )
    {
      v4 = *v3;
    }
    else
    {
      v5 = v18;
      v4 = v18[2];
      if ( v18 != v3 )
      {
        *(_QWORD *)(*v3 + 8) = v18;
        *v5 = *v3;
        if ( v5 == (__int64 *)v3[2] )
        {
          v6 = v5;
        }
        else
        {
          v6 = (__int64 *)v5[1];
          if ( !*(_BYTE *)(v4 + 25) )
            *(_QWORD *)(v4 + 8) = v6;
          *v6 = v4;
          v5[2] = v3[2];
          *(_QWORD *)(v3[2] + 8) = v5;
        }
        if ( (*a1)[1] == v3 )
        {
          (*a1)[1] = v5;
        }
        else
        {
          v7 = (__int64 **)v3[1];
          if ( *v7 == v3 )
            *v7 = v5;
          else
            v7[2] = v5;
        }
        v5[1] = v3[1];
        v12 = *((_BYTE *)v5 + 24);
        *((_BYTE *)v5 + 24) = *((_BYTE *)v3 + 24);
        *((_BYTE *)v3 + 24) = v12;
        goto LABEL_23;
      }
    }
  }
  v6 = (__int64 *)v3[1];
  if ( !*(_BYTE *)(v4 + 25) )
    *(_QWORD *)(v4 + 8) = v6;
  if ( (*a1)[1] == v3 )
  {
    (*a1)[1] = (__int64 *)v4;
  }
  else if ( (__int64 *)*v6 == v3 )
  {
    *v6 = v4;
  }
  else
  {
    v6[2] = v4;
  }
  v8 = *a1;
  if ( **a1 == v3 )
  {
    if ( *(_BYTE *)(v4 + 25) )
      v9 = v6;
    else
      v9 = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v4);
    *v8 = v9;
  }
  if ( (*a1)[2] == v3 )
  {
    if ( *(_BYTE *)(v4 + 25) )
    {
      v11 = v6;
    }
    else
    {
      v10 = *(_QWORD *)(v4 + 16);
      v11 = (__int64 *)v4;
      while ( !*(_BYTE *)(v10 + 25) )
      {
        v11 = (__int64 *)v10;
        v10 = *(_QWORD *)(v10 + 16);
      }
    }
    (*a1)[2] = v11;
  }
LABEL_23:
  if ( *((_BYTE *)v3 + 24) != 1 )
    goto LABEL_24;
  while ( 1 )
  {
    v15 = v6;
    if ( (__int64 *)v4 == (*a1)[1] || *(_BYTE *)(v4 + 24) != 1 )
      break;
    v16 = (_BYTE *)*v6;
    if ( v4 == *v6 )
    {
      v16 = (_BYTE *)v6[2];
      if ( !v16[24] )
      {
        v16[24] = 1;
        *((_BYTE *)v6 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Lrotate(
          a1,
          v6);
        v16 = (_BYTE *)v6[2];
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
            v16[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Rrotate(
              (__int64)a1,
              v16);
            v16 = (_BYTE *)v6[2];
          }
          v16[24] = *((_BYTE *)v6 + 24);
          *((_BYTE *)v6 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Lrotate(
            a1,
            v6);
          break;
        }
        goto LABEL_59;
      }
    }
    else
    {
      if ( !v16[24] )
      {
        v16[24] = 1;
        *((_BYTE *)v6 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Rrotate(
          (__int64)a1,
          v6);
        v16 = (_BYTE *)*v6;
      }
      if ( !v16[25] )
      {
        v17 = *((_QWORD *)v16 + 2);
        if ( *(_BYTE *)(v17 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) == 1 )
          {
            *(_BYTE *)(v17 + 24) = 1;
            v16[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Lrotate(
              a1,
              v16);
            v16 = (_BYTE *)*v6;
          }
          v16[24] = *((_BYTE *)v6 + 24);
          *((_BYTE *)v6 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Rrotate(
            (__int64)a1,
            v6);
          break;
        }
LABEL_59:
        v16[24] = 0;
      }
    }
    v6 = (__int64 *)v6[1];
    v4 = (__int64)v15;
  }
  *(_BYTE *)(v4 + 24) = 1;
LABEL_24:
  v13 = a1[1];
  if ( v13 )
    a1[1] = (__int64 **)((char *)v13 - 1);
  return v3;
}
