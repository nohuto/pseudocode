/*
 * XREFs of ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1801E8FF0
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x1801E9580 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800225FC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppListExtensionItem::GetDisplayProperties(CAppListExtensionItem *this, struct IPropertyStore **a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int128 *, __int64); // rdi
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-59h] BYREF
  __int128 v11; // [rsp+50h] [rbp-49h] BYREF
  int v12; // [rsp+60h] [rbp-39h]
  PROPERTYKEY v13; // [rsp+64h] [rbp-35h]
  __int128 v14; // [rsp+78h] [rbp-21h]
  int v15; // [rsp+88h] [rbp-11h]
  PROPERTYKEY v16; // [rsp+8Ch] [rbp-Dh]
  PROPERTYKEY v17; // [rsp+A0h] [rbp+7h]
  __int128 v18; // [rsp+B4h] [rbp+1Bh]
  int v19; // [rsp+C4h] [rbp+2Bh]

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
    goto LABEL_7;
  v4 = *((_QWORD *)this + 3);
  v10 = 0LL;
  v11 = PKEY_Tile_Background;
  v12 = 4;
  v13 = PKEY_ItemNameDisplay;
  v15 = 11;
  v14 = PKEY_Tile_LongDisplayName;
  v16 = PKEY_ItemNameSortOverride;
  v17 = PKEY_AppUserModel_ID;
  v19 = 2;
  v18 = PKEY_ShareTarget_Description;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
         v4,
         0LL,
         &BHID_PropertyStore,
         &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
         &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v7 = *(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v10 + 32LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v2);
    v5 = v7(v6, &v11, 6LL);
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v5 >= 0 )
  {
LABEL_7:
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v2);
    v5 = 0;
    *a2 = (struct IPropertyStore *)*v2;
  }
  return (unsigned int)v5;
}
