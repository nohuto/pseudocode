/*
 * XREFs of ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801FF990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F3374 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F784C (--$ActivateInstance@V-$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801FF118 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0PEBG@Z @ 0x1801FF6DC (-_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@Applica.c)
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x18020049C (-_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CreateItemFromConnectedServiceAccount(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        IUnknown *a5,
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **a6)
{
  int ConnectedServiceAccountData; // eax
  HSTRING v11; // rbx
  int Instance; // r14d
  HSTRING v13; // rdi
  HSTRING v14; // rsi
  const unsigned __int16 *StringRawBuffer; // rax
  IUnknown *v16; // r13
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r15
  struct Windows::ApplicationModel::Contacts::IContact2 *v20; // r12
  HSTRING Reserved1; // r14
  int v22; // eax
  HSTRING string; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-41h] BYREF
  HSTRING v26; // [rsp+60h] [rbp-39h] BYREF
  __int64 v27; // [rsp+68h] [rbp-31h]
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **v28; // [rsp+70h] [rbp-29h]
  IUnknown *v29; // [rsp+78h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-19h] BYREF
  __int64 v31; // [rsp+98h] [rbp-1h]

  v29 = a5;
  v27 = a1;
  v28 = a6;
  *a6 = 0LL;
  WindowsDeleteString(0LL);
  v25 = 0LL;
  WindowsDeleteString(0LL);
  v26 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ConnectedServiceAccountData = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
                                  a2,
                                  a3,
                                  a4,
                                  (unsigned int)&string,
                                  (__int64)&v26,
                                  (__int64)&v25);
  v11 = string;
  Instance = ConnectedServiceAccountData;
  v13 = v26;
  v14 = v25;
  if ( ConnectedServiceAccountData >= 0 && string )
  {
    string = 0LL;
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.Contact",
      0x2Au,
      0x29u);
    Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>>(
                 v31,
                 (__int64 *)&string);
    if ( Instance >= 0 )
    {
      Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
                   *(__int64 (__fastcall ****)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))(a1 + 112),
                   (__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))string);
      if ( Instance >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
        Instance = Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CopyMatchingContactConnectedServiceAccounts(
                     *(struct Windows::ApplicationModel::Contacts::IContact2 **)(a1 + 112),
                     (struct Windows::ApplicationModel::Contacts::IContact2 *)string,
                     StringRawBuffer);
        if ( Instance >= 0 )
        {
          v16 = *(IUnknown **)(a1 + 120);
          v25 = (HSTRING)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v25, v17);
          v19 = *(HSTRING *)(a1 + 72);
          v20 = (struct Windows::ApplicationModel::Contacts::IContact2 *)string;
          Reserved1 = (HSTRING)v18[1].Reserved.Reserved1;
          v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 112LL))(v27);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       v22,
                       v20,
                       v19,
                       Reserved1,
                       v14,
                       v13,
                       v11,
                       v16,
                       v29,
                       v28);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
  }
  WindowsDeleteString(v14);
  WindowsDeleteString(v13);
  WindowsDeleteString(v11);
  return (unsigned int)Instance;
}
