/*
 * XREFs of ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800BBAD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B9F88 (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BC7F8 (-Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  _QWORD *v2; // rdi
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  v2 = (_QWORD *)((char *)this + 192);
  if ( *((_QWORD *)this + 23) || *v2 )
  {
    v4 = 0LL;
    v6 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Core.CoreApplication",
      0x2Eu,
      0x2Du);
    if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
                v6,
                &v4) >= 0 )
    {
      if ( *((_QWORD *)this + 23) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
        *((_QWORD *)this + 23) = 0LL;
      }
      if ( *v2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
        *v2 = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  if ( *((_BYTE *)this + 177) )
  {
    *((_BYTE *)this + 177) = 0;
    v3 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
    if ( v3 )
    {
      SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
    }
  }
}
