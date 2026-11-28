/*
 * XREFs of ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x1802983AC
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x18001B1B4 (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802952D8 (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPro.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180295E58 (--$GetBoolean@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprop.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x180297AFC (-CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPrope.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x180298188 (-CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPrope.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct IUnknown *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  unsigned int v6; // esi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v8; // eax
  int v9; // ebx
  Windows::Internal::UI::StartScreen::JumpListBrokered *v10; // rcx
  int JumpListItemForSeparator; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  PROPERTYKEY v16; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  bool v18; // [rsp+88h] [rbp+38h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v6 = 0;
  v15 = 0LL;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, _QWORD))QueryInterface)(
         a2,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v15) < 0 )
  {
    v9 = -2147024809;
    goto LABEL_14;
  }
  v14 = 0LL;
  v8 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(&v15, &v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8);
LABEL_11:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
LABEL_14:
    v6 = v9;
    goto LABEL_15;
  }
  v19 = v14;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
  v16 = PKEY_AppUserModel_IsDestListSeparator;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v19, (__int128 *)&v16, &v18) >= 0
    && v18 )
  {
    JumpListItemForSeparator = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForSeparator(
                                 v10,
                                 (const struct wil::PropertyStoreHelper *)&v19,
                                 a3);
    v9 = JumpListItemForSeparator;
    if ( JumpListItemForSeparator < 0 )
    {
      v12 = 361LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)JumpListItemForSeparator);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      goto LABEL_11;
    }
  }
  else
  {
    JumpListItemForSeparator = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments(
                                 this,
                                 (const struct wil::PropertyStoreHelper *)&v19,
                                 a3);
    v9 = JumpListItemForSeparator;
    if ( JumpListItemForSeparator < 0 )
    {
      v12 = 366LL;
      goto LABEL_10;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v6;
}
