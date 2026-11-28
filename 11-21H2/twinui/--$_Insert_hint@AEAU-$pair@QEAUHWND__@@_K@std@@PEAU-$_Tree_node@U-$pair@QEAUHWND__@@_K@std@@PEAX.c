/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@_K@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z @ 0x180270814
 * Callers:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x180271174 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x18028020C (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801514AC (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@_K@1@1@Z @ 0x1802706A0 (--$_Insert_at@AEAU-$pair@QEAUHWND__@@_K@std@@PEAU-$_Tree_node@U-$pair@QEAUHWND__@@_K@std@@PEAX@2.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@_K@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z @ 0x180270A6C (--$_Insert_nohint@AEAU-$pair@QEAUHWND__@@_K@std@@PEAU-$_Tree_node@U-$pair@QEAUHWND__@@_K@std@@PE.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_hint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 *a4,
        _QWORD *a5)
{
  __int64 *v7; // r10
  _QWORD *v8; // r11
  _QWORD *result; // rax
  _QWORD *v10; // r9
  unsigned __int64 v11; // rdi
  bool v12; // cf
  __int64 v13; // rax
  _QWORD *v14; // r9
  __int64 i; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // rdx
  int v22; // [rsp+20h] [rbp-28h]
  char v23; // [rsp+30h] [rbp-18h] BYREF

  v7 = a1;
  v8 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v8 )
    {
      if ( *a4 < *(_QWORD *)(a3 + 32) )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v22,
          a5);
        return a2;
      }
      goto LABEL_42;
    }
    if ( (_QWORD *)a3 == v8 )
    {
      v10 = (_QWORD *)v8[2];
      if ( v10[4] < *a4 )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
          a1,
          a2,
          0,
          v10,
          v22,
          a5);
        return a2;
      }
      goto LABEL_42;
    }
    v11 = *a4;
    v12 = *(_QWORD *)(a3 + 32) < *a4;
    if ( *(_QWORD *)(a3 + 32) > *a4 )
    {
      v13 = a3;
      if ( *(_BYTE *)(a3 + 25) )
      {
        v14 = *(_QWORD **)(a3 + 16);
      }
      else
      {
        v14 = *(_QWORD **)a3;
        if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
        {
          v16 = *(_QWORD *)(a3 + 8);
          if ( !*(_BYTE *)(v16 + 25) )
          {
            v17 = a3;
            do
            {
              if ( v17 != *(_QWORD *)v16 )
                break;
              v13 = v16;
              v16 = *(_QWORD *)(v16 + 8);
              v17 = v13;
            }
            while ( !*(_BYTE *)(v16 + 25) );
          }
          v14 = (_QWORD *)v13;
          if ( !*(_BYTE *)(v13 + 25) )
            v14 = (_QWORD *)v16;
        }
        else
        {
          for ( i = v14[2]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
            v14 = (_QWORD *)i;
        }
      }
      if ( v14[4] < v11 )
      {
        if ( *(_BYTE *)(v14[2] + 25LL) )
          std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
            v7,
            a2,
            0,
            v14,
            v22,
            a5);
        else
          std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
            v7,
            a2,
            1,
            (_QWORD *)a3,
            v22,
            a5);
        return a2;
      }
      v12 = *(_QWORD *)(a3 + 32) < v11;
    }
    if ( !v12 )
      goto LABEL_42;
    v18 = (_QWORD *)a3;
    if ( *(_BYTE *)(a3 + 25) )
      goto LABEL_37;
    v19 = *(_QWORD *)(a3 + 16);
    if ( *(_BYTE *)(v19 + 25) )
    {
      v18 = *(_QWORD **)(a3 + 8);
      if ( !*((_BYTE *)v18 + 25) )
      {
        v20 = (_QWORD *)a3;
        do
        {
          v21 = v18;
          if ( v20 != (_QWORD *)v18[2] )
            break;
          v18 = (_QWORD *)v18[1];
          v20 = v21;
        }
        while ( !*((_BYTE *)v18 + 25) );
      }
    }
    else
    {
      v18 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v19);
    }
    if ( v18 != v8 )
    {
LABEL_37:
      if ( v11 >= v18[4] )
      {
LABEL_42:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
                           (_DWORD)v7,
                           (unsigned int)&v23,
                           a3,
                           (_DWORD)a4,
                           (__int64)a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
        v7,
        a2,
        0,
        (_QWORD *)a3,
        v22,
        a5);
    else
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
        v7,
        a2,
        1,
        v18,
        v22,
        a5);
    return a2;
  }
  else
  {
    try
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
        a1,
        a2,
        1,
        v8,
        v22,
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
