/*
 * XREFs of ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x180415F44
 * Callers:
 *     ?WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z @ 0x1804149C0 (-WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x180415F44 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z @ 0x18021B2F0 (--$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x1804144A0 (-ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x180414B1C (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x180415E34 (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x180415F44 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_WalkTreeRecursive(HWND *a1, struct _TREEITEM *a2, unsigned int a3)
{
  LRESULT v6; // rax
  int v7; // ebx
  LPARAM v8; // r14
  HWND v9; // rcx
  void *v10; // rdx
  int v11; // r14d
  void **v12; // rdi
  void *v13; // rdi
  int v14; // r8d
  const wchar_t *v15; // rcx
  char v17[4]; // [rsp+20h] [rbp-50h] BYREF
  int v18; // [rsp+24h] [rbp-4Ch] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v20; // [rsp+38h] [rbp-38h]
  __int128 v21; // [rsp+48h] [rbp-28h]
  void *v22; // [rsp+58h] [rbp-18h]

  v6 = SendMessageW(a1[4], 0x110Au, 4uLL, (LPARAM)a2);
  v7 = 0;
  while ( 1 )
  {
    v8 = v6;
    if ( !v6 )
      break;
    CRegTreeOptions::_WalkTreeRecursive(a1, v6, a3);
    v6 = SendMessageW(a1[4], 0x110Au, 1uLL, v8);
  }
  v9 = a1[4];
  lParam[0] = 54LL;
  lParam[1] = (LPARAM)a2;
  v20 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  SendMessageW(v9, 0x113Eu, 0LL, (LPARAM)lParam);
  if ( !a3 )
  {
    v13 = v22;
    if ( !*((_DWORD *)v22 + 3) )
      return 1LL;
    if ( (DWORD1(v21) & 0xFFFFFFFD) != 0 )
    {
      if ( DWORD1(v21) != 1 )
      {
LABEL_23:
        v15 = (const wchar_t *)*((_QWORD *)v13 + 2);
        *((_DWORD *)v13 + 3) = 0;
        if ( v15 && wcsstr(v15, L"FriendlyDates") )
        {
          v17[0] = (DWORD1(v21) & 0xFFFFFFFD) == 0;
          FolderOptionsTelemetry::ToggleFriendlyDateOption<bool>(v17);
        }
        return 1LL;
      }
      v14 = 0;
    }
    else
    {
      v14 = 1;
    }
    CRegTreeOptions::_SaveCheckStatus((CRegTreeOptions *)a1, *(void **)v22, v14);
    goto LABEL_23;
  }
  if ( a3 != 1 )
  {
    if ( a3 - 2 > 1 )
      return 1LL;
    v10 = *(void **)v22;
    if ( DWORD1(v21) )
    {
      if ( DWORD1(v21) == 1 )
      {
LABEL_11:
        v11 = 0;
        goto LABEL_13;
      }
      if ( DWORD1(v21) != 2 )
      {
        if ( DWORD1(v21) != 3 )
          return 1LL;
        goto LABEL_11;
      }
    }
    v11 = 1;
LABEL_13:
    v18 = 0;
    LOBYTE(v7) = a3 == 2;
    CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)a1, v10, &v18, v7);
    if ( v11 != v18 )
      CRegTreeOptions::ToggleItem(a1, a2);
    return 1LL;
  }
  v12 = (void **)v22;
  if ( v22 )
  {
    SHRegCloseUSKey(*(HUSKEY *)v22);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v12 + 2);
    operator delete(v12);
  }
  return 1LL;
}
