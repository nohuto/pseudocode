/*
 * XREFs of ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801E2EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801D6B80 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x1801E3AD4 (-_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemFromConnectedServiceAccount(
        _QWORD *a1,
        int a2,
        int a3,
        int a4,
        IUnknown *a5,
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **a6)
{
  int ConnectedServiceAccountData; // eax
  HSTRING v11; // rbx
  unsigned int Instance; // r14d
  HSTRING v13; // rdi
  HSTRING v14; // rsi
  IUnknown *v15; // r13
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  HSTRING v18; // r15
  struct Windows::ApplicationModel::Contacts::IContact2 *v19; // r12
  HSTRING Reserved1; // r14
  int v21; // eax
  HSTRING string; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v24; // [rsp+58h] [rbp-41h] BYREF
  HSTRING v25; // [rsp+60h] [rbp-39h] BYREF
  _QWORD *v26; // [rsp+68h] [rbp-31h]
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **v27; // [rsp+70h] [rbp-29h]
  IUnknown *v28; // [rsp+78h] [rbp-21h]
  HSTRING_HEADER v29; // [rsp+80h] [rbp-19h] BYREF

  v28 = a5;
  v26 = a1;
  v27 = a6;
  *a6 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v25 = 0LL;
  WindowsDeleteString(0LL);
  v24 = 0LL;
  ConnectedServiceAccountData = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
                                  a2,
                                  a3,
                                  a4,
                                  (unsigned int)&v24,
                                  (__int64)&v25,
                                  (__int64)&string);
  v11 = v24;
  Instance = ConnectedServiceAccountData;
  v13 = v25;
  v14 = string;
  if ( ConnectedServiceAccountData >= 0 && v24 )
  {
    v15 = (IUnknown *)a1[15];
    string = (HSTRING)(*(__int64 (__fastcall **)(_QWORD *))(*a1 + 120LL))(a1);
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&string, v16);
    v18 = (HSTRING)a1[9];
    v19 = (struct Windows::ApplicationModel::Contacts::IContact2 *)a1[14];
    Reserved1 = (HSTRING)v17[1].Reserved.Reserved1;
    v21 = (*(__int64 (__fastcall **)(_QWORD *))(*v26 + 112LL))(v26);
    Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v21,
                 v19,
                 v18,
                 Reserved1,
                 v14,
                 v13,
                 v11,
                 v15,
                 v28,
                 v27);
  }
  WindowsDeleteString(v14);
  WindowsDeleteString(v13);
  WindowsDeleteString(v11);
  return Instance;
}
