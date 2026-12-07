/*
 * XREFs of ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAccess@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAccRegistryWatcher::OnSingletonInit(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ecx
  const wchar_t *v6; // rax

  if ( !*((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 21) = &pszDefault;
    v5 = *((_DWORD *)this + 44) - 6;
    if ( !v5 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
        1u,
        a3,
        a4);
      v6 = L"Software\\Microsoft\\LiveCaptions";
      goto LABEL_6;
    }
    if ( v5 == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAccess>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VoiceAccess>::GetImpl'::`2'::impl,
        1u,
        a3,
        a4);
      v6 = L"Software\\Microsoft\\VoiceAccess";
LABEL_6:
      *((_QWORD *)this + 21) = v6;
      *((_BYTE *)this + 180) = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  CRegistryChangeListener_CreateInstance(
    HKEY_CURRENT_USER,
    *((const WCHAR **)this + 21),
    (*((_BYTE *)this + 180) != 0) + 2,
    SystemSettings::DataModel::CAccRegistryWatcher::s_RegistryChangeCB,
    (__int64)this,
    (void **)this + 23);
  return 0LL;
}
