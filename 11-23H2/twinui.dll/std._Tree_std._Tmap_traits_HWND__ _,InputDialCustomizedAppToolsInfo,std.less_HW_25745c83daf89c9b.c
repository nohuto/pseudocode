/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z
 * Callers:
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@1@Z
 *     ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_hint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  _QWORD *v6; // r10
  __int64 *v8; // r11
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // r9
  __int64 *result; // rax
  _QWORD *v13; // r9
  unsigned __int64 v14; // rsi
  __int64 v15; // rax
  _QWORD *v16; // r9
  __int64 i; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // r10
  int v21; // [rsp+20h] [rbp-28h]
  _BYTE v22[24]; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v23; // [rsp+50h] [rbp+8h] BYREF

  v6 = (_QWORD *)a3;
  v8 = a1;
  v23 = 0LL;
  v9 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v9 )
    {
      if ( *a4 < *(_QWORD *)(a3 + 32) )
      {
        v11 = (_QWORD *)a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          a1,
          a2,
          a3,
          v11,
          v21,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    if ( (_QWORD *)a3 == v9 )
    {
      v13 = (_QWORD *)v9[2];
      if ( v13[4] < *a4 )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          a1,
          a2,
          0LL,
          v13,
          v21,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    v14 = *a4;
    if ( *a4 >= *(_QWORD *)(a3 + 32) )
    {
      goto LABEL_29;
    }
    v15 = a3;
    v23 = (_QWORD *)a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v16 = *(_QWORD **)(a3 + 16);
    }
    else
    {
      v16 = *(_QWORD **)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v18 = *(_QWORD *)(a3 + 8);
        if ( !*(_BYTE *)(v18 + 25) )
        {
          v19 = a3;
          do
          {
            a3 = v18;
            if ( v19 != *(_QWORD *)v18 )
            {
              break;
            }
            v15 = v18;
            v23 = (_QWORD *)v18;
            v18 = *(_QWORD *)(v18 + 8);
            v19 = v15;
          }
          while ( !*(_BYTE *)(v18 + 25) );
        }
        v16 = (_QWORD *)v15;
        if ( !*(_BYTE *)(v15 + 25) )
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
    v23 = v16;
    if ( v16[4] >= v14 )
    {
LABEL_29:
      if ( v6[4] >= v14
        || (v23 = v6,
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++(&v23),
            v23 != v9)
        && v14 >= v23[4] )
      {
LABEL_34:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_nohint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
                           v8,
                           (__int64)v22,
                           a3,
                           a4,
                           a5);
        return a2;
      }
      if ( *(_BYTE *)(v20[2] + 25LL) )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          v8,
          a2,
          0LL,
          v20,
          v21,
          a5);
      }
      else
      {
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          v8,
          a2,
          a3,
          v23,
          v21,
          a5);
      }
      return a2;
    }
    else
    {
      if ( *(_BYTE *)(v16[2] + 25LL) )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          v8,
          a2,
          0LL,
          v16,
          v21,
          a5);
      }
      else
      {
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          v8,
          a2,
          a3,
          v6,
          v21,
          a5);
      }
      return a2;
    }
  }
  else
  {
    try
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        a1,
        a2,
        a3,
        v9,
        v21,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Destroy_if_not_nil(
        v10,
        a5);
      throw;
    }
  }
  return result;
}
