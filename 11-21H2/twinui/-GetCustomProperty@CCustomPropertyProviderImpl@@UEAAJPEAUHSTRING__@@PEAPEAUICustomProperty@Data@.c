/*
 * XREFs of ?GetCustomProperty@CCustomPropertyProviderImpl@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1801D8020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCustomPropertyProviderImpl::GetCustomProperty(
        CCustomPropertyProviderImpl *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  __int64 *v3; // rdi
  __int64 v7; // rbx
  int ActivationFactory; // ebx
  __int64 (__fastcall *v9)(char *, HSTRING, __int64 *); // rbx
  __int64 v11; // [rsp+40h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-50h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  *a3 = 0LL;
  v3 = (__int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 3)
    || (v13 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.Storage.ObservableObjectFactory",
          0x31u,
          0x30u),
        v7 = v13,
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3),
        ActivationFactory = RoGetActivationFactory(v7, &GUID_04e0bb3c_fe36_4845_8893_6e5a19710950, v3),
        ActivationFactory >= 0) )
  {
    v11 = 0LL;
    v9 = *(__int64 (__fastcall **)(char *, HSTRING, __int64 *))(*((_QWORD *)this + 1) + 48LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
    ActivationFactory = v9((char *)this + 8, a2, &v11);
    if ( ActivationFactory >= 0 )
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, unsigned __int64, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)*v3 + 48LL))(
                            *v3,
                            a2,
                            v11,
                            ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                            0,
                            a3);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  }
  return (unsigned int)ActivationFactory;
}
