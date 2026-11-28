/*
 * XREFs of ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x180081BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180081CA4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAccess@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180081D28 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAccess@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18020B5A0 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccRegistryWatcher::OnSingletonInit(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        __int64 a2)
{
  int v3; // ecx
  const wchar_t *v4; // rax

  if ( !*((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 21) = &pszDefault;
    v3 = *((_DWORD *)this + 44) - 6;
    if ( !v3 )
    {
      LOBYTE(a2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
        a2);
      v4 = L"Software\\Microsoft\\LiveCaptions";
      goto LABEL_6;
    }
    if ( v3 == 1 )
    {
      LOBYTE(a2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAccess>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_VoiceAccess>::GetImpl'::`2'::impl,
        a2);
      v4 = L"Software\\Microsoft\\VoiceAccess";
LABEL_6:
      *((_QWORD *)this + 21) = v4;
      *((_BYTE *)this + 180) = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    *((_QWORD *)this + 21),
    (unsigned int)(*((_BYTE *)this + 180) != 0) + 2,
    SystemSettings::DataModel::CAccRegistryWatcher::s_RegistryChangeCB,
    this,
    (char *)this + 184);
  return 0LL;
}
