/*
 * XREFs of ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?clear@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit(
        SystemSettings::Personalization::ThemeHelper *this,
        void *a2)
{
  wil::details *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+2Ch] [rbp-Ch]

  v3 = (wil::details *)*((_QWORD *)this + 94);
  if ( v3 && *((int *)this + 190) >= 0 )
  {
    wil::details::ResetEvent(v3, a2);
    SendMessageW(*((HWND *)this + 28), 0x10u, 0LL, 0LL);
    SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent((HANDLE *)this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  *((_QWORD *)this + 28) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v6);
  Common::StringBuffer::SetLength((SystemSettings::Personalization::ThemeHelper *)((char *)this + 952), 0);
  ThemeAppModelWrapper::UnRegisterForNotifications((SystemSettings::Personalization::ThemeHelper *)((char *)this + 888));
  if ( v6 )
  {
    *(_DWORD *)(v6 + 16) = v7;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((RTL_SRWLOCK *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((RTL_SRWLOCK *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((RTL_SRWLOCK *)this + 25);
  *((_BYTE *)this + 770) = 0;
  std::_Hash<std::_Uset_traits<enum SystemSettings::Personalization::ThemeCollectionType,std::_Uhash_compare<enum SystemSettings::Personalization::ThemeCollectionType,std::hash<enum SystemSettings::Personalization::ThemeCollectionType>,std::equal_to<enum SystemSettings::Personalization::ThemeCollectionType>>,std::allocator<enum SystemSettings::Personalization::ThemeCollectionType>,0>>::clear((_QWORD *)this + 103);
  *((_BYTE *)this + 992) = 0;
  *(_WORD *)((char *)this + 771) = 0;
  *((_DWORD *)this + 191) = 0;
  *((_WORD *)this + 384) = 0;
  *((_BYTE *)this + 773) = 0;
}
