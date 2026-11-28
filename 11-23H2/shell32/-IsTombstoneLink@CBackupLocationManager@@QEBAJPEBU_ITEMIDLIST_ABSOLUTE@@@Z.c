/*
 * XREFs of ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805955B0
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180598B70 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemInKnownFolder @ 0x1800926C0 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ILIsParentByPath @ 0x180326224 (ILIsParentByPath.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBackupLocationManager::IsTombstoneLink(char **this, ITEMIDLIST *a2)
{
  signed int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdx
  WCHAR *v6; // rax
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rdi
  WCHAR *v10; // rcx
  __int64 v11; // rax
  char *v12; // rdx
  WCHAR v13; // r8
  WCHAR *v14; // rax
  HRESULT v15; // eax
  void *v16; // rcx
  void *v17; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v20; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszItem[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v3 = StringCchCopyW((char *)pszItem, 260LL, *this);
  if ( v3 < 0 )
  {
    v4 = 3692LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v5 = 260LL;
  v6 = pszItem;
  v7 = 1;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v8 = (260 - v5) & -(__int64)(v5 != 0);
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
  {
    v9 = 260 - v8;
    v10 = &pszItem[v8];
    if ( 260 != v8 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"\\Tombstones" - (char *)v10);
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v10 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v10++ = v13;
        --v11;
        --v9;
      }
      while ( v9 );
    }
    v14 = v10 - 1;
    if ( v9 )
      v14 = v10;
    *v14 = 0;
    v3 = v9 == 0 ? 0x8007007A : 0;
  }
  if ( v3 < 0 )
  {
    v4 = 3693LL;
    goto LABEL_3;
  }
  punk[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)punk);
  v15 = SHCreateItemInKnownFolder(
          &FOLDERID_UserPinned,
          0x1000u,
          pszItem,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          (void **)punk);
  v3 = v15;
  if ( v15 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v20 = 1;
    v3 = SHGetIDListFromObject(punk[0], &ppidl);
    if ( v20 )
    {
      v16 = pv;
      pv = ppidl;
      if ( v16 )
        CoTaskMemFree(v16);
    }
    if ( v3 >= 0 )
    {
      if ( ILIsParent((LPCITEMIDLIST)pv, a2, 0) || (unsigned int)ILIsParentByPath((const ITEMIDLIST *)pv, a2, 1u) )
        v7 = 0;
      v17 = pv;
      pv = 0LL;
      if ( v17 )
        CoTaskMemFree(v17);
      v3 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE73,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v3);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE70,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)punk);
  return (unsigned int)v3;
}
