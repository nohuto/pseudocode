/*
 * XREFs of ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CResultsFolder::SetNameOf(
        CResultsFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  int v10; // ebx
  __int64 (__fastcall *v11)(void *, HWND, const struct _ITEMID_CHILD *, LPWSTR, unsigned int, unsigned __int64); // rbx
  LPWSTR FileNameW; // rax
  const ITEMIDLIST *v13; // rsi
  unsigned int FolderIndex; // eax
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  void *v17; // [rsp+48h] [rbp-50h] BYREF

  if ( a6 )
  {
    *a6 = 0LL;
  }
  v10 = CResultsFolder::QueryItemFolderInterface(
          (CResultsFolder *)((char *)this + 32),
          a3,
          &GUID_000214e6_0000_0000_c000_000000000046,
          &v17);
  if ( v10 >= 0 )
  {
    pv = 0LL;
    v11 = *(__int64 (__fastcall **)(void *, HWND, const struct _ITEMID_CHILD *, LPWSTR, unsigned int, unsigned __int64))(*(_QWORD *)v17 + 96LL);
    FileNameW = PathFindFileNameW(a4);
    v10 = v11(v17, a2, a3, FileNameW, a5, (unsigned __int64)&pv & -(__int64)(a6 != 0LL));
    if ( v10 >= 0 )
    {
      v13 = (const ITEMIDLIST *)pv;
      if ( pv )
      {
        FolderIndex = CResultsFolder::_GetFolderIndex(a3);
        v10 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 32), v13, FolderIndex, a6);
        CoTaskMemFree(pv);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v10;
}
