/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@AEAU?$pair@$$CB_K_N@1@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@@Z @ 0x1800C9DAC
 * Callers:
 *     ??A?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAAEA_N$$QEA_K@Z @ 0x1800CEFF8 (--A-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@QEAAAEA_N$$QEA_K@Z.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@AEAU?$pair@$$CB_K_N@1@1@Z @ 0x1800C9914 (--$_Insert_at@AEAU-$pair@$$CB_K_N@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_N@std@@PEAX@2@@-$_Tree@V-.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_N@1@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@@Z @ 0x1800C9FF4 (--$_Insert_nohint@AEAU-$pair@$$CB_K_N@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_N@std@@PEAX@2@@-$_Tre.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z @ 0x1800D1B18 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU-$_Tree_node@U-$.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z @ 0x1800D1B38 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_hint<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  unsigned __int64 *v5; // r11
  __int64 *v7; // r10
  _QWORD *v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // r9
  __int64 *result; // rax
  _QWORD *v12; // r9
  unsigned __int64 v13; // rdi
  bool v14; // cf
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-28h]
  char v24; // [rsp+30h] [rbp-18h] BYREF

  v5 = a4;
  v7 = a1;
  v8 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == (_QWORD *)*v8 )
    {
      if ( *v5 < a3[4] )
      {
        v10 = a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
          a1,
          a2,
          (__int64)a3,
          v10,
          v23,
          a5);
        return a2;
      }
      goto LABEL_39;
    }
    if ( a3 == v8 )
    {
      v12 = (_QWORD *)v8[2];
      if ( v12[4] < *v5 )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
          a1,
          a2,
          0LL,
          v12,
          v23,
          a5);
        return a2;
      }
      goto LABEL_39;
    }
    v13 = *v5;
    v14 = a3[4] < *v5;
    if ( a3[4] > *v5 )
    {
      v15 = (__int64)a3;
      if ( *((_BYTE *)a3 + 25) )
      {
        v15 = a3[2];
      }
      else if ( *(_BYTE *)(*a3 + 25LL) )
      {
        v16 = a3[1];
        if ( !*(_BYTE *)(v16 + 25) )
        {
          v17 = a3;
          do
          {
            if ( v17 != *(_QWORD **)v16 )
              break;
            v15 = v16;
            v16 = *(_QWORD *)(v16 + 8);
            v17 = (_QWORD *)v15;
          }
          while ( !*(_BYTE *)(v16 + 25) );
        }
        if ( !*(_BYTE *)(v15 + 25) )
          v15 = v16;
      }
      else
      {
        v15 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*a3, a2, a3, v8);
      }
      if ( *(_QWORD *)(v15 + 32) < v13 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v15 + 16) + 25LL) )
        {
          std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
            v7,
            a2,
            0LL,
            (_QWORD *)v15,
            v23,
            a5);
        }
        else
        {
          v18 = a3;
          LOBYTE(a3) = 1;
          std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
            v7,
            a2,
            (__int64)a3,
            v18,
            v23,
            a5);
        }
        return a2;
      }
      v14 = a3[4] < v13;
    }
    if ( !v14 )
      goto LABEL_39;
    v19 = (__int64)a3;
    if ( *((_BYTE *)a3 + 25) )
      goto LABEL_34;
    v20 = a3[2];
    if ( *(_BYTE *)(v20 + 25) )
    {
      v19 = a3[1];
      if ( !*(_BYTE *)(v19 + 25) )
      {
        v21 = a3;
        do
        {
          v22 = v19;
          if ( v21 != *(_QWORD **)(v19 + 16) )
            break;
          v19 = *(_QWORD *)(v19 + 8);
          v21 = (_QWORD *)v22;
        }
        while ( !*(_BYTE *)(v19 + 25) );
      }
    }
    else
    {
      v19 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min(v20);
    }
    if ( (_QWORD *)v19 != v8 )
    {
LABEL_34:
      if ( v13 >= *(_QWORD *)(v19 + 32) )
      {
LABEL_39:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
                           (_DWORD)v7,
                           (unsigned int)&v24,
                           (_DWORD)a3,
                           (_DWORD)v5,
                           a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(a3[2] + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
        v7,
        a2,
        0LL,
        a3,
        v23,
        a5);
    }
    else
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
        v7,
        a2,
        (__int64)a3,
        (_QWORD *)v19,
        v23,
        a5);
    }
    return a2;
  }
  else
  {
    try
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v8,
        v23,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree_buy<std::pair<std::string const,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>::_Freenode0(
        v9,
        a5);
      throw;
    }
  }
  return result;
}
