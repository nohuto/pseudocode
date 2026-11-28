/*
 * XREFs of ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B4B00
 * Callers:
 *     ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1800B4E10 (-OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x180241F40 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180242BC0 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a2ba5970f4148ee427ffd0776e629dd1__&_ @ 0x1800AEAA8 (Windows--Internal--ComTaskPool--QueueTask__lambda_a2ba5970f4148ee427ffd0776e629dd1__-_.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1800B7A64 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAA_NXZ @ 0x1800B8308 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAA_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180244BB4 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x180253808 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::HideInternal(CSharePickerExperienceManager *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  CSharePickerExperienceManager *v13; // [rsp+20h] [rbp-40h] BYREF
  CSharePickerExperienceManager *v14; // [rsp+28h] [rbp-38h] BYREF
  CSharePickerExperienceManager *v15; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v16; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *((_QWORD *)this + 82);
  if ( v2 )
  {
    v14 = this;
    LOBYTE(v15) = 1;
    *((_DWORD *)this + 171) = 3;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, 1LL);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 1287LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
LABEL_10:
      *((_DWORD *)this + 171) = 0;
      return v5;
    }
    ShellExperienceHelpers::ModalWindowHelper::StopModal((char *)this + 760, v4, 0LL);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)&g_SessionEnded, v7);
    v3 = CSingleViewShellExperience::Reactivate(
           (CSharePickerExperienceManager *)((char *)this + 384),
           (HSTRING)v8[1].Reserved.Reserved1,
           0LL,
           0LL);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 1291LL;
      goto LABEL_6;
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSOOVDFTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PSSOOVDFTest>::GetImpl'::`2'::impl) )
    {
      v13 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
      v14 = this;
      v15 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
      v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_a2ba5970f4148ee427ffd0776e629dd1____(
              v10,
              v9,
              *((_DWORD *)this + 172),
              &v14);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51B,
          (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
    }
  }
  else
  {
    NearbyShareUXTraceLogging::TraceLoggingInfo("CSharePickerExperienceManager::HideInternal::m_frameWrapper is captured as null");
  }
  return 0LL;
}
