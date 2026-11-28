/*
 * XREFs of ?UpdateFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K0K@Z @ 0x1804BFA90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x1804BFB7C (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 */

__int64 __fastcall CResultsFolder::UpdateFolderItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        const struct _ITEMID_CHILD *a4,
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
        (*(void (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, struct _ITEMID_CHILD **))(**((_QWORD **)this + 13)
                                                                                        + 112LL))(
          *((_QWORD *)this + 13),
          v9,
          &v12);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
