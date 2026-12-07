/*
 * XREFs of ?UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CResultsFolder::UpdateFolderItem(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        unsigned int a5)
{
  int v7; // ebx
  int v8; // eax
  struct _ITEMID_CHILD *v9; // rdi
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  struct _ITEMID_CHILD *v12; // [rsp+38h] [rbp-40h] BYREF

  v7 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a2, a3, &v12);
  if ( v7 >= 0 )
  {
    v8 = CResultsFolder::_AddDataToIDList((CResultsFolder *)((char *)this - 64), a4, a5, (struct _ITEMID_CHILD **)&pv);
    v9 = v12;
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPVOID, struct _ITEMID_CHILD **))(**((_QWORD **)this + 13) + 104LL))(
             *((_QWORD *)this + 13),
             v12,
             pv,
             &v12);
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, struct _ITEMID_CHILD **))(**((_QWORD **)this + 13)
                                                                                        + 112LL))(
          *((_QWORD *)this + 13),
          v9,
          &v12);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
