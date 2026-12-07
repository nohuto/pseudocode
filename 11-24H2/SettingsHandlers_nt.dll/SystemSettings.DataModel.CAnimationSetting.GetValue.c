/*
 * XREFs of ?GetValue@CAnimationSetting@DataModel@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AEGVIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CAnimationSetting::GetValue(
        SystemSettings::DataModel::CAnimationSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v5; // r9
  char result; // al
  __int64 *v7; // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // bl
  int v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AEGVIF>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_AEGVIF>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    if ( *((_BYTE *)this + 266) )
    {
      result = *((_BYTE *)this + 264);
    }
    else
    {
      v14 = 0LL;
      v7 = (__int64 *)Windows::Internal::StringReference::StringReference(
                        &string,
                        L"Windows.UI.ViewManagement.UISettings");
      v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings>>(
             *v7,
             &v14);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1819LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v8,
          v13);
      }
      LOBYTE(v13) = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 96LL))(v14, &v13);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1822LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v9,
          v13);
      }
      *((_BYTE *)this + 264) = (_BYTE)v13 != 0;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AEGVIF>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_AEGVIF>::GetImpl'::`2'::impl,
        1u,
        v10,
        v11);
      *((_BYTE *)this + 266) = 1;
      v12 = *((_BYTE *)this + 264);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      result = v12;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x729,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v5);
    return 1;
  }
  return result;
}
