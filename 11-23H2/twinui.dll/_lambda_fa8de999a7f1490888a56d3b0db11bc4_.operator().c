/*
 * XREFs of _lambda_fa8de999a7f1490888a56d3b0db11bc4_::operator()
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_fa8de999a7f1490888a56d3b0db11bc4__&_
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall lambda_fa8de999a7f1490888a56d3b0db11bc4_::operator()(
        __int64 *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2)
{
  __int64 v4; // rsi
  HSTRING_HEADER *v5; // rax
  HSTRING Reserved1; // rcx
  int v7; // ebx
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v9; // [rsp+40h] [rbp-19h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v10; // [rsp+48h] [rbp-11h] BYREF
  IUnknown *v11; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *v12; // [rsp+58h] [rbp-1h] BYREF
  HSTRING v13; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v14; // [rsp+68h] [rbp+Fh] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // [rsp+70h] [rbp+17h] BYREF
  HSTRING_HEADER v16; // [rsp+78h] [rbp+1Fh] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  v4 = *a1;
  v11 = (IUnknown *)a1[1];
  v12 = *(IUnknown **)(v4 + 120);
  v10 = (struct Windows::ApplicationModel::Contacts::IContactAddress *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 120LL))(v4);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)&v10);
  v10 = a2;
  Reserved1 = (HSTRING)v5[1].Reserved.Reserved1;
  v14 = *(HSTRING *)(v4 + 72);
  v15 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(v4 + 112);
  v13 = Reserved1;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
         &v9,
         &v15,
         &v14,
         &v13,
         &v10,
         &v12,
         &v11);
  if ( v7 >= 0 && v9 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 96) + 104LL))(*(_QWORD *)(v4 + 96));
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
