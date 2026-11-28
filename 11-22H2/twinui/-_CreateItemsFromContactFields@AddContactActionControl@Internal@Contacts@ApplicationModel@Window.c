/*
 * XREFs of ?_CreateItemsFromContactFields@AddContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x180200210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F38E4 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  int v7; // ebx
  IUnknown *v8; // r14
  HSTRING v9; // rsi
  unsigned int v10; // r8d
  HSTRING Reserved1; // rdi
  HSTRING v12; // rbx
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v14; // [rsp+50h] [rbp-71h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-69h] BYREF
  HSTRING v16; // [rsp+70h] [rbp-51h]
  HSTRING_HEADER v17; // [rsp+78h] [rbp-49h] BYREF
  HSTRING v18; // [rsp+90h] [rbp-31h]
  HSTRING_HEADER v19; // [rsp+98h] [rbp-29h] BYREF
  HSTRING v20; // [rsp+B0h] [rbp-11h]
  HSTRING_HEADER v21; // [rsp+B8h] [rbp-9h] BYREF

  v7 = 0;
  *a5 = 0;
  if ( !a3 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    v8 = *(IUnknown **)(a1 + 120);
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
    v9 = v16;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v21,
                           (const WCHAR **)off_180481680,
                           v10)[1].Reserved.Reserved1;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, &pszDefault, 1u, 0);
    v12 = v18;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v19,
      L"Windows.ContactsProvider.AddContact",
      0x24u,
      0x23u);
    v7 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
           6,
           a2,
           *(HSTRING *)(a1 + 72),
           v20,
           v12,
           Reserved1,
           v9,
           v8,
           0LL,
           &v14);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *))(**(_QWORD **)(a1 + 96) + 104LL))(
             *(_QWORD *)(a1 + 96),
             v14);
      if ( v7 >= 0 )
        *a5 = 1;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  }
  return (unsigned int)v7;
}
