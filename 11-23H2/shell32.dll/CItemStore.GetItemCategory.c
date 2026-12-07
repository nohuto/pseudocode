/*
 * XREFs of ?GetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetItemPropertyStore@CItemStore@@UEAAJW4GET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@HAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CItemStore::GetItemCategory(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  int ItemPropertyStore; // ebx
  void *v8; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  ItemPropertyStore = CItemStore::GetItemPropertyStore(
                        (__int64)this,
                        0,
                        (int *)a2,
                        0LL,
                        0LL,
                        1,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v8);
  if ( ItemPropertyStore >= 0 )
  {
    ItemPropertyStore = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
                          v8,
                          a3,
                          a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ItemPropertyStore;
}
