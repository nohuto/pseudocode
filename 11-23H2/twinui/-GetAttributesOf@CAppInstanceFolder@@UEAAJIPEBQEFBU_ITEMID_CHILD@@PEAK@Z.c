/*
 * XREFs of ?GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802F2B40
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F3B60 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F4A60 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F4B64 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceFolder::GetAttributesOf(
        CAppInstanceFolder *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  unsigned int *v4; // r12
  unsigned int v7; // edi
  int DelegateParentAndItem; // ebx
  unsigned int v9; // esi
  unsigned int v10; // r12d
  const struct _ITEMIDLIST_RELATIVE *v11; // r15
  int AppItemType; // eax
  int v13; // r9d
  CAppInstanceFolder *v14; // rcx
  void *v15; // rcx
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  struct IShellFolder *v18; // [rsp+38h] [rbp-8h] BYREF
  int v19; // [rsp+88h] [rbp+48h] BYREF
  unsigned int *v20; // [rsp+98h] [rbp+58h]

  v20 = a4;
  v4 = a4;
  v7 = *a4;
  DelegateParentAndItem = 0;
  v9 = 0;
  if ( a2 )
  {
    v10 = *a4;
    do
    {
      if ( DelegateParentAndItem < 0 )
        break;
      v11 = *a3;
      v19 = v10;
      AppItemType = CAppInstanceFolder::_GetAppItemType(this, v11);
      switch ( AppItemType )
      {
        case 1:
          v18 = 0LL;
          pv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                    v14,
                                    v11,
                                    &v18,
                                    (struct _ITEMID_CHILD **)&pv);
          if ( DelegateParentAndItem >= 0 )
            DelegateParentAndItem = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, LPVOID *, int *))v18->lpVtbl->GetAttributesOf)(
                                      v18,
                                      1LL,
                                      &pv,
                                      &v19);
          v15 = pv;
          pv = 0LL;
          CoTaskMemFree(v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          v13 = v19;
          break;
        case 2:
          v13 = 4456448;
          break;
        case 3:
          v13 = 0x20000000;
          break;
        default:
          DelegateParentAndItem = -2147024809;
          break;
      }
      v7 &= v13;
      ++v9;
      ++a3;
    }
    while ( v9 < a2 );
    v4 = v20;
  }
  *v4 = v7;
  return (unsigned int)DelegateParentAndItem;
}
