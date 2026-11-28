/*
 * XREFs of ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180063320
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006348C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithMenu::Initialize(
        COpenWithMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  int IDList; // ebx
  LPVOID v9; // rsi
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  IUnknown_Set((IUnknown **)this + 10, a3);
  v6 = (_QWORD *)((char *)this + 72);
  v7 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  *v6 = 0LL;
  IDList = DataObj_GetIDList((struct IDataObject *)a3, DOGIF_ONLY_IF_ONE, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( IDList >= 0 )
  {
    v9 = pv;
    *v6 = 0LL;
    IDList = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v11);
    if ( IDList >= 0 )
    {
      IDList = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v11 + 32LL))(v11, v9);
      if ( IDList >= 0 )
        IDList = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v11)(
                   v11,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   (char *)this + 72);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    CoTaskMemFree(pv);
  }
  if ( IDList >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 11));
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, char *))(*(_QWORD *)*v6 + 136LL))(
                           *v6,
                           &PKEY_ItemType,
                           (char *)this + 88);
  }
  return (unsigned int)IDList;
}
