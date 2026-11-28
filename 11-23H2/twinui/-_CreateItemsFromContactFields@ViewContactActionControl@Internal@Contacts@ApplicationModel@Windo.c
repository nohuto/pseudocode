/*
 * XREFs of ?_CreateItemsFromContactFields@ViewContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x180200270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F3374 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        IUnknown *a3,
        __int64 a4,
        _DWORD *a5)
{
  int v7; // ebx
  IUnknown *v8; // r14
  HSTRING v9; // rsi
  unsigned int v10; // r8d
  HSTRING Reserved1; // rdi
  HSTRING v12; // rbx
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v14; // [rsp+50h] [rbp-81h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // [rsp+58h] [rbp-79h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-71h] BYREF
  HSTRING v17; // [rsp+78h] [rbp-59h]
  HSTRING_HEADER v18; // [rsp+80h] [rbp-51h] BYREF
  HSTRING v19; // [rsp+98h] [rbp-39h]
  HSTRING_HEADER v20; // [rsp+A0h] [rbp-31h] BYREF
  HSTRING v21; // [rsp+B8h] [rbp-19h]
  HSTRING_HEADER v22; // [rsp+C0h] [rbp-11h] BYREF

  v15 = a2;
  v7 = 0;
  *a5 = 0;
  if ( a3 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    v8 = *(IUnknown **)(a1 + 120);
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
    v9 = v17;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v22,
                           (const WCHAR **)off_180480680,
                           v10)[1].Reserved.Reserved1;
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v18, &pszDefault, 1u, 0);
    v12 = v19;
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v20,
      L"Windows.ContactsProvider.ShowContact",
      0x25u,
      0x24u);
    v7 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
           7,
           v15,
           *(HSTRING *)(a1 + 72),
           v21,
           v12,
           Reserved1,
           v9,
           v8,
           a3,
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
