/*
 * XREFs of ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x1802B1228
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x18000C9DC (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AE094 (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPro.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1802AEC18 (--$GetBoolean@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprop.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x1802B08AC (-CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPrope.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x1802B0FDC (-CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPrope.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct IUnknown *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  Windows::Internal::UI::StartScreen::JumpListBrokered *v9; // rcx
  int JumpListItemForSeparator; // eax
  __int64 v11; // rdx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h] BYREF
  PROPERTYKEY v15; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  bool v17; // [rsp+78h] [rbp+28h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0LL;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, _QWORD))QueryInterface)(
         a2,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v13) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    return 2147942487LL;
  }
  else
  {
    v14 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(&v13, &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x163,
        (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v7);
LABEL_11:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      return v8;
    }
    v18 = v14;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    v15 = PKEY_AppUserModel_IsDestListSeparator;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v18, (__int128 *)&v15, &v17) >= 0
      && v17 )
    {
      JumpListItemForSeparator = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForSeparator(
                                   v9,
                                   (const struct wil::PropertyStoreHelper *)&v18,
                                   a3);
      v8 = JumpListItemForSeparator;
      if ( JumpListItemForSeparator < 0 )
      {
        v11 = 361LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)JumpListItemForSeparator);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        goto LABEL_11;
      }
    }
    else
    {
      JumpListItemForSeparator = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments(
                                   this,
                                   (const struct wil::PropertyStoreHelper *)&v18,
                                   a3);
      v8 = JumpListItemForSeparator;
      if ( JumpListItemForSeparator < 0 )
      {
        v11 = 366LL;
        goto LABEL_10;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    return 0LL;
  }
}
