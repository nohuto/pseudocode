/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@@Z
 * Callers:
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@1@Z
 *     ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_hint<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  __int64 *v7; // r10
  _QWORD *v8; // r11
  __int64 v9; // rcx
  _QWORD *v10; // r9
  __int64 *result; // rax
  _QWORD *v12; // r9
  unsigned __int64 v13; // rsi
  bool v14; // cf
  _QWORD *v15; // rax
  _QWORD *v16; // r9
  __int64 i; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  _QWORD *v20; // r9
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  int v25; // [rsp+20h] [rbp-28h]
  _BYTE v26[24]; // [rsp+30h] [rbp-18h] BYREF

  v7 = a1;
  v8 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == (_QWORD *)*v8 )
    {
      if ( *a4 < a3[4] )
      {
        v10 = a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
          a1,
          a2,
          (__int64)a3,
          v10,
          v25,
          a5);
        return a2;
      }
      goto LABEL_42;
    }
    if ( a3 == v8 )
    {
      v12 = (_QWORD *)v8[2];
      if ( v12[4] < *a4 )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
          a1,
          a2,
          0LL,
          v12,
          v25,
          a5);
        return a2;
      }
      goto LABEL_42;
    }
    v13 = *a4;
    v14 = a3[4] < *a4;
    if ( a3[4] > *a4 )
    {
      v15 = a3;
      if ( *((_BYTE *)a3 + 25) )
      {
        v16 = (_QWORD *)a3[2];
      }
      else
      {
        v16 = (_QWORD *)*a3;
        if ( *(_BYTE *)(*a3 + 25LL) )
        {
          v18 = a3[1];
          if ( !*(_BYTE *)(v18 + 25) )
          {
            v19 = a3;
            do
            {
              if ( v19 != *(_QWORD **)v18 )
              {
                break;
              }
              v15 = (_QWORD *)v18;
              v18 = *(_QWORD *)(v18 + 8);
              v19 = v15;
            }
            while ( !*(_BYTE *)(v18 + 25) );
          }
          v16 = v15;
          if ( !*((_BYTE *)v15 + 25) )
          {
            v16 = (_QWORD *)v18;
          }
        }
        else
        {
          for ( i = v16[2]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          {
            v16 = (_QWORD *)i;
          }
        }
      }
      if ( v16[4] < v13 )
      {
        if ( *(_BYTE *)(v16[2] + 25LL) )
        {
          std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
            v7,
            a2,
            0LL,
            v16,
            v25,
            a5);
        }
        else
        {
          v20 = a3;
          LOBYTE(a3) = 1;
          std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
            v7,
            a2,
            (__int64)a3,
            v20,
            v25,
            a5);
        }
        return a2;
      }
      v14 = a3[4] < v13;
    }
    if ( !v14 )
    {
      goto LABEL_42;
    }
    v21 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      goto LABEL_37;
    }
    v22 = a3[2];
    if ( *(_BYTE *)(v22 + 25) )
    {
      v21 = (_QWORD *)a3[1];
      if ( !*((_BYTE *)v21 + 25) )
      {
        v23 = a3;
        do
        {
          v24 = v21;
          if ( v23 != (_QWORD *)v21[2] )
          {
            break;
          }
          v21 = (_QWORD *)v21[1];
          v23 = v24;
        }
        while ( !*((_BYTE *)v21 + 25) );
      }
    }
    else
    {
      v21 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v22);
    }
    if ( v21 != v8 )
    {
LABEL_37:
      if ( v13 >= v21[4] )
      {
LABEL_42:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_nohint<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
                           v7,
                           (__int64)v26,
                           (__int64)a3,
                           a4,
                           a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(a3[2] + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
        v7,
        a2,
        0LL,
        a3,
        v25,
        a5);
    }
    else
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
        v7,
        a2,
        (__int64)a3,
        v21,
        v25,
        a5);
    }
    return a2;
  }
  else
  {
    try
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v8,
        v25,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Destroy_if_not_nil(
        v9,
        a5);
      throw;
    }
  }
  return result;
}
