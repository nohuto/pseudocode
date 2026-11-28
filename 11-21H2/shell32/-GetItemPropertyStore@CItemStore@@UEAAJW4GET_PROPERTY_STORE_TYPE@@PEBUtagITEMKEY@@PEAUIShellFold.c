/*
 * XREFs of ?GetItemPropertyStore@CItemStore@@UEAAJW4GET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@HAEBU_GUID@@PEAPEAX@Z @ 0x18040C730
 * Callers:
 *     ?GetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18040C2B0 (-GetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?SetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18040E000 (-SetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x18040B540 (-CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIV.c)
 */

__int64 __fastcall CItemStore::GetItemPropertyStore(
        __int64 a1,
        int a2,
        int *a3,
        struct IShellFolder2 *a4,
        struct IViewStateInfo *a5,
        int a6,
        IID *riid,
        void **ppv)
{
  HRESULT v12; // ebx
  _QWORD *ItemPtr; // rax
  HRESULT Instance; // eax
  _QWORD *v15; // rdi

  v12 = -2147467259;
  *ppv = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 56), *a3);
  if ( ItemPtr && (ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == a3[1] )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        Instance = CFallbackPropStore_CreateInstance(
                     (struct IItemStore *)a1,
                     (const struct tagITEMKEY *)a3,
                     a4,
                     a5,
                     riid,
                     ppv);
LABEL_11:
        v12 = Instance;
      }
    }
    else
    {
      v15 = ItemPtr + 3;
      if ( ItemPtr[3]
        || a6
        && (v12 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)ItemPtr + 3), v12 >= 0) )
      {
        Instance = (**(__int64 (__fastcall ***)(_QWORD, IID *, void **))*v15)(*v15, riid, ppv);
        goto LABEL_11;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return (unsigned int)v12;
}
