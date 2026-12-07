/*
 * XREFs of ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemFromConnectedServiceAccount(
        _QWORD *a1,
        __int64 a2,
        int a3,
        __int64 *a4,
        IUnknown *a5,
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **a6)
{
  int ConnectedServiceAccountData; // eax
  HSTRING v11; // rbx
  unsigned int Instance; // r14d
  HSTRING v13; // rdi
  HSTRING v14; // rsi
  IUnknown *v15; // r13
  HSTRING_HEADER *v16; // rax
  HSTRING v17; // r15
  struct Windows::ApplicationModel::Contacts::IContact2 *v18; // r12
  HSTRING Reserved1; // r14
  int v20; // eax
  HSTRING string; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v23; // [rsp+58h] [rbp-41h] BYREF
  HSTRING v24; // [rsp+60h] [rbp-39h] BYREF
  _QWORD *v25; // [rsp+68h] [rbp-31h]
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **v26; // [rsp+70h] [rbp-29h]
  IUnknown *v27; // [rsp+78h] [rbp-21h]
  HSTRING_HEADER v28; // [rsp+80h] [rbp-19h] BYREF

  v27 = a5;
  v25 = a1;
  v26 = a6;
  *a6 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v24 = 0LL;
  WindowsDeleteString(0LL);
  v23 = 0LL;
  ConnectedServiceAccountData = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
                                  a2,
                                  a3,
                                  a4,
                                  &v23,
                                  &v24,
                                  &string);
  v11 = v23;
  Instance = ConnectedServiceAccountData;
  v13 = v24;
  v14 = string;
  if ( ConnectedServiceAccountData >= 0 && v23 )
  {
    v15 = (IUnknown *)a1[15];
    string = (HSTRING)(*(__int64 (__fastcall **)(_QWORD *))(*a1 + 120LL))(a1);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const WCHAR **)&string);
    v17 = (HSTRING)a1[9];
    v18 = (struct Windows::ApplicationModel::Contacts::IContact2 *)a1[14];
    Reserved1 = (HSTRING)v16[1].Reserved.Reserved1;
    v20 = (*(__int64 (__fastcall **)(_QWORD *))(*v25 + 112LL))(v25);
    Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v20,
                 v18,
                 v17,
                 Reserved1,
                 v14,
                 v13,
                 v11,
                 v15,
                 v27,
                 v26);
  }
  WindowsDeleteString(v14);
  WindowsDeleteString(v13);
  WindowsDeleteString(v11);
  return Instance;
}
