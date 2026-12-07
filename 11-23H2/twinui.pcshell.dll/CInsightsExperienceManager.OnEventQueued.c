/*
 * XREFs of ?OnEventQueued@CInsightsExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloseExperienceIfRunning@CInsightsExperienceManager@@AEAAXXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?DestroyExperience@CInsightsExperienceManager@@AEAAJXZ
 *     ?DisableLightDismissRequested@CInsightsExperienceManager@@AEAAXXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?HandleNotifyWindowName@CInsightsExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?RegisterWithLightDismiss@CInsightsExperienceManager@@AEAAXPEAVCSingleViewShellExperience@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CInsightsExperienceManager::OnEventQueued(
        HWND *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  _DWORD *v8; // rsi
  __int64 v9; // r9
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  HSTRING_HEADER *v16; // rax
  HSTRING v17; // r8
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // rdx
  HSTRING_HEADER *v21; // rax
  HSTRING v22; // r8
  __int64 StringRawBuffer; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER v25; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v8 > 5u )
  {
    StringRawBuffer = (__int64)WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v8,
      (unsigned __int8 *)dword_180851F94,
      0LL,
      v9,
      (const WCHAR **)&StringRawBuffer);
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)&off_1807F44B0);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v10[1].Reserved.Reserved1,
                       v11) )
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)&off_1807F44A0);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v14[1].Reserved.Reserved1,
                         v15) )
    {
      v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)&off_1807F44A8);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v16[1].Reserved.Reserved1,
                           v17) )
      {
        v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)&off_1807F44C0);
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v18[1].Reserved.Reserved1,
                             v19) )
        {
          v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)&off_1807F44B8);
          if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                a3,
                                (HSTRING)v21[1].Reserved.Reserved1,
                                v22)
            && !*((_BYTE *)this + 240) )
          {
            CInsightsExperienceManager::RegisterWithLightDismiss((CInsightsExperienceManager *)(this - 7), a2);
            wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
              this + 33,
              0LL);
            *((_BYTE *)this + 240) = 1;
          }
        }
        else
        {
          CInsightsExperienceManager::DisableLightDismissRequested((CInsightsExperienceManager *)(this - 7), v20);
        }
      }
      else
      {
        CInsightsExperienceManager::CloseExperienceIfRunning(this - 7);
      }
    }
    else
    {
      v12 = CInsightsExperienceManager::HandleNotifyWindowName((CInsightsExperienceManager *)(this - 7), a4);
      if ( v12 < 0 )
      {
        v13 = 325LL;
        goto LABEL_9;
      }
    }
  }
  else
  {
    v12 = CInsightsExperienceManager::DestroyExperience(this - 7);
    if ( v12 < 0 )
    {
      v13 = 321LL;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\insightsexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  return 0LL;
}
