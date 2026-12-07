/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@_K@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z
 * Callers:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@_K@1@1@Z
 *     ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@_K@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_hint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  __int64 *v7; // r10
  _QWORD *v8; // r11
  _QWORD *v9; // r9
  __int64 *result; // rax
  _QWORD *v11; // r9
  unsigned __int64 v12; // rsi
  bool v13; // cf
  _QWORD *v14; // rax
  _QWORD *v15; // r9
  __int64 i; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // r9
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  _QWORD *v23; // rdx
  int v24; // [rsp+20h] [rbp-28h]
  _BYTE v25[24]; // [rsp+30h] [rbp-18h] BYREF

  v7 = a1;
  v8 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == (_QWORD *)*v8 )
    {
      if ( *a4 < a3[4] )
      {
        v9 = a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
          a1,
          a2,
          (__int64)a3,
          v9,
          v24,
          a5);
        return a2;
      }
      goto LABEL_42;
    }
    if ( a3 == v8 )
    {
      v11 = (_QWORD *)v8[2];
      if ( v11[4] < *a4 )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
          a1,
          a2,
          0LL,
          v11,
          v24,
          a5);
        return a2;
      }
      goto LABEL_42;
    }
    v12 = *a4;
    v13 = a3[4] < *a4;
    if ( a3[4] > *a4 )
    {
      v14 = a3;
      if ( *((_BYTE *)a3 + 25) )
      {
        v15 = (_QWORD *)a3[2];
      }
      else
      {
        v15 = (_QWORD *)*a3;
        if ( *(_BYTE *)(*a3 + 25LL) )
        {
          v17 = a3[1];
          if ( !*(_BYTE *)(v17 + 25) )
          {
            v18 = a3;
            do
            {
              if ( v18 != *(_QWORD **)v17 )
              {
                break;
              }
              v14 = (_QWORD *)v17;
              v17 = *(_QWORD *)(v17 + 8);
              v18 = v14;
            }
            while ( !*(_BYTE *)(v17 + 25) );
          }
          v15 = v14;
          if ( !*((_BYTE *)v14 + 25) )
          {
            v15 = (_QWORD *)v17;
          }
        }
        else
        {
          for ( i = v15[2]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          {
            v15 = (_QWORD *)i;
          }
        }
      }
      if ( v15[4] < v12 )
      {
        if ( *(_BYTE *)(v15[2] + 25LL) )
        {
          std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
            v7,
            a2,
            0LL,
            v15,
            v24,
            a5);
        }
        else
        {
          v19 = a3;
          LOBYTE(a3) = 1;
          std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
            v7,
            a2,
            (__int64)a3,
            v19,
            v24,
            a5);
        }
        return a2;
      }
      v13 = a3[4] < v12;
    }
    if ( !v13 )
    {
      goto LABEL_42;
    }
    v20 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      goto LABEL_37;
    }
    v21 = a3[2];
    if ( *(_BYTE *)(v21 + 25) )
    {
      v20 = (_QWORD *)a3[1];
      if ( !*((_BYTE *)v20 + 25) )
      {
        v22 = a3;
        do
        {
          v23 = v20;
          if ( v22 != (_QWORD *)v20[2] )
          {
            break;
          }
          v20 = (_QWORD *)v20[1];
          v22 = v23;
        }
        while ( !*((_BYTE *)v20 + 25) );
      }
    }
    else
    {
      v20 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v21);
    }
    if ( v20 != v8 )
    {
LABEL_37:
      if ( v12 >= v20[4] )
      {
LABEL_42:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
                           v7,
                           (__int64)v25,
                           (unsigned __int64)a3,
                           a4,
                           a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(a3[2] + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
        v7,
        a2,
        0LL,
        a3,
        v24,
        a5);
    }
    else
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
        v7,
        a2,
        (__int64)a3,
        v20,
        v24,
        a5);
    }
    return a2;
  }
  else
  {
    try
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v8,
        v24,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      operator delete(a5);
      throw;
    }
  }
  return result;
}
