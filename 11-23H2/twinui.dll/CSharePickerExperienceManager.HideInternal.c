/*
 * XREFs of ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ
 *     ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a2ba5970f4148ee427ffd0776e629dd1__&_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::HideInternal(CSharePickerExperienceManager *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  HSTRING_HEADER *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  CSharePickerExperienceManager *v15; // [rsp+20h] [rbp-40h] BYREF
  CSharePickerExperienceManager *v16; // [rsp+28h] [rbp-38h] BYREF
  CSharePickerExperienceManager *v17; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *((_QWORD *)this + 82);
  if ( v2 )
  {
    v16 = this;
    LOBYTE(v17) = 1;
    *((_DWORD *)this + 171) = 3;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, 1LL);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 1287LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
LABEL_10:
      *((_DWORD *)this + 171) = 0;
      return v5;
    }
    ShellExperienceHelpers::ModalWindowHelper::StopModal((__int64 *)this + 95, v4, 0LL);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&g_SessionEnded);
    v3 = CSingleViewShellExperience::Reactivate(
           (CSharePickerExperienceManager *)((char *)this + 384),
           (HSTRING)v7[1].Reserved.Reserved1,
           0LL,
           0LL);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 1291LL;
      goto LABEL_6;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSOOVDFTest>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_PSSOOVDFTest>::GetImpl'::`2'::impl,
            v8,
            v9,
            v10) )
    {
      v15 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
      v16 = this;
      v17 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_a2ba5970f4148ee427ffd0776e629dd1____(
              v12,
              v11,
              *((_DWORD *)this + 172),
              &v16);
      v5 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1307LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    }
  }
  else
  {
    NearbyShareUXTraceLogging::TraceLoggingInfo("CSharePickerExperienceManager::HideInternal::m_frameWrapper is captured as null");
  }
  return 0LL;
}
