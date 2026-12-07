/*
 * XREFs of ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?GetIsAppInstalling@CPenWorkspaceExperienceManager@@AEAAJPEBGAEA_N@Z
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_03a25d53b93c9f60cfadd01af91b70ee_::__lambda_03a25d53b93c9f60cfadd01af91b70ee_
 *     Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf___
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall CPenWorkspaceExperienceManager::OnEventQueued(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  _DWORD *v7; // rdi
  __int64 v8; // r9
  unsigned int PropVal; // r14d
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r8
  HSTRING Reserved1; // rbx
  int v13; // eax
  HSTRING v14; // r8
  const WCHAR *v15; // rax
  __int64 *p_StringRawBuffer; // rcx
  HSTRING_HEADER *v17; // rax
  HSTRING v18; // r8
  HSTRING_HEADER *v19; // rax
  HSTRING v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  int *v23; // r9
  HSTRING_HEADER *v24; // rax
  HSTRING v25; // r8
  HSTRING v26; // rbx
  int v27; // eax
  int v28; // eax
  int v29; // ebx
  __int64 *p_hWnd; // rcx
  HSTRING_HEADER *v32; // rax
  HSTRING v33; // r8
  __int64 v34; // r8
  int *v35; // r9
  __int64 v36; // rdx
  HSTRING_HEADER *v37; // rax
  HSTRING v38; // r8
  HSTRING_HEADER *v39; // rax
  HSTRING v40; // r8
  __int64 v41; // rdx
  HSTRING_HEADER *v42; // rax
  HSTRING v43; // r8
  HSTRING_HEADER *v44; // rax
  HSTRING v45; // r8
  HSTRING_HEADER *v46; // rax
  HSTRING v47; // r8
  HSTRING_HEADER *v48; // rax
  HSTRING v49; // r8
  __int64 v50; // rdx
  __int64 v51; // r8
  int *v52; // r9
  HSTRING_HEADER *v53; // rax
  HSTRING v54; // r8
  __int64 v55; // rcx
  HSTRING_HEADER *v56; // rax
  HSTRING v57; // r8
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  int LockAppHost; // eax
  __int64 v62; // rdx
  HWND v63; // rbx
  __int64 (__fastcall *v64)(HWND, GUID *, HSTRING *); // rdi
  HSTRING_HEADER *v65; // rax
  HSTRING v66; // r8
  HSTRING_HEADER *v67; // rax
  HSTRING v68; // r8
  int v69; // eax
  int v70; // eax
  __int64 v71; // rdx
  HSTRING_HEADER *v72; // rax
  HSTRING v73; // r8
  int v74; // eax
  HSTRING_HEADER *v75; // rax
  HSTRING v76; // r8
  HSTRING v77; // rbx
  int v78; // ebx
  int v79; // eax
  const unsigned __int16 *v80; // rax
  int v81; // eax
  int v82; // eax
  HSTRING_HEADER *v83; // rax
  HSTRING v84; // r8
  __int64 v85; // r8
  int *v86; // r9
  HSTRING_HEADER *v87; // rax
  HSTRING v88; // r8
  HSTRING_HEADER *v89; // rax
  HSTRING v90; // r8
  __int64 v91; // r8
  int *v92; // r9
  HSTRING_HEADER *v93; // rax
  HSTRING v94; // r8
  HSTRING_HEADER *v95; // rax
  HSTRING v96; // r8
  HSTRING_HEADER *v97; // rax
  HSTRING v98; // r8
  wchar_t *v99; // rdi
  HSTRING_HEADER *v100; // rax
  HSTRING v101; // r8
  const wchar_t *v102; // r15
  CPenWorkspaceExperienceManager *v103; // rsi
  int IsAppInstalling; // eax
  __int64 *v105; // rax
  int v106; // eax
  __int64 *v107; // rax
  __int64 *v108; // rbx
  HSTRING_HEADER *v109; // rax
  HSTRING v110; // r8
  wchar_t *v111; // rdi
  HSTRING_HEADER *v112; // rax
  HSTRING v113; // r8
  wchar_t *v114; // r15
  int v115; // eax
  int v116; // eax
  HSTRING_HEADER *v117; // rax
  __int64 (__fastcall ***v118)(_QWORD, GUID *, __int64 *); // r8
  int v119; // eax
  __int64 v120; // rdx
  HWND v121; // rbx
  HSTRING_HEADER *v122; // rax
  bool v123; // [rsp+40h] [rbp-49h] BYREF
  struct Windows::Foundation::IPropertyValue *StringRawBuffer; // [rsp+48h] [rbp-41h] BYREF
  HSTRING string; // [rsp+50h] [rbp-39h] BYREF
  std::_Ref_count_base *v126; // [rsp+58h] [rbp-31h]
  HWND hWnd; // [rsp+60h] [rbp-29h] BYREF
  std::_Ref_count_base *v128; // [rsp+68h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-19h] BYREF
  __int64 v130; // [rsp+88h] [rbp-1h]
  HSTRING_HEADER v131; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v7 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v7 > 5u )
  {
    StringRawBuffer = (struct Windows::Foundation::IPropertyValue *)WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v7,
      (unsigned __int8 *)dword_1804AFF1C,
      0LL,
      v8,
      (const WCHAR **)&StringRawBuffer);
  }
  PropVal = 0;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1804807E0);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v10[1].Reserved.Reserved1,
                        v11) )
  {
    StringRawBuffer = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&StringRawBuffer);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           (const WCHAR **)off_1804807D8)[1].Reserved.Reserved1;
    string = 0LL;
    hWnd = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&hWnd);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&StringRawBuffer,
                Reserved1,
                (struct Windows::Foundation::IPropertyValue **)&hWnd);
    if ( (PropVal & 0x80000000) == 0 )
    {
      v13 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)hWnd, (__int64)&string);
      PropVal = v13;
      if ( v13 >= 0 )
      {
        PropVal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v13);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&hWnd);
    if ( (PropVal & 0x80000000) == 0
      && (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)string,
                         0LL,
                         v14) )
    {
      PropVal = CPenWorkspaceExperienceManager::GetViewWindow(
                  (CPenWorkspaceExperienceManager *)((char *)this - 104),
                  &hWnd);
      if ( (PropVal & 0x80000000) == 0 )
      {
        v15 = WindowsGetStringRawBuffer(string, 0LL);
        SetWindowTextW(hWnd, v15);
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
LABEL_13:
    p_StringRawBuffer = (__int64 *)&StringRawBuffer;
LABEL_134:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(p_StringRawBuffer);
    return PropVal;
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1804807E8);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v17[1].Reserved.Reserved1,
                       v18) )
  {
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480748);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v19[1].Reserved.Reserved1,
                          v20) )
    {
      CPenWorkspaceExperienceManager::DestroyExperienceView(
        (CPenWorkspaceExperienceManager *)((char *)this - 104),
        v21,
        v22,
        v23);
      return PropVal;
    }
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480740);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v24[1].Reserved.Reserved1,
                          v25) )
    {
      StringRawBuffer = a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&StringRawBuffer);
      v26 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_180480758)[1].Reserved.Reserved1;
      LODWORD(string) = 0;
      hWnd = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&hWnd);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&StringRawBuffer,
                  v26,
                  (struct Windows::Foundation::IPropertyValue **)&hWnd);
      if ( (PropVal & 0x80000000) == 0 )
      {
        v27 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)hWnd, (__int64)&string);
        PropVal = v27;
        if ( v27 >= 0 )
        {
          PropVal = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            47LL,
            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
            (const char *)(unsigned int)v27);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&hWnd);
      if ( (PropVal & 0x80000000) != 0 )
      {
        goto LABEL_13;
      }
      if ( (int)string < 0 )
      {
        goto LABEL_13;
      }
      if ( !*((_QWORD *)this + 8) )
      {
        goto LABEL_13;
      }
      v28 = CSingleViewShellExperience::SetWindowBand((__int64)this + 40);
      v29 = v28;
      if ( v28 >= 0 )
      {
        goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1170LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v28);
      p_hWnd = (__int64 *)&StringRawBuffer;
      goto LABEL_28;
    }
    v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480780);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v32[1].Reserved.Reserved1,
                          v33) )
    {
      v36 = 0LL;
LABEL_35:
      CPenWorkspaceExperienceManager::SetBorderAccent(
        (CPenWorkspaceExperienceManager *)((char *)this - 104),
        v36,
        v34,
        v35);
      return PropVal;
    }
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480798);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v37[1].Reserved.Reserved1,
                          v38) )
    {
      v36 = 1LL;
      goto LABEL_35;
    }
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480750);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v39[1].Reserved.Reserved1,
                          v40) )
    {
      v29 = CPenWorkspaceExperienceManager::ShowRemember((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v29 >= 0 )
      {
        return (unsigned int)v29;
      }
      v41 = 1184LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v41,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v29);
      return (unsigned int)v29;
    }
    v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480768);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v42[1].Reserved.Reserved1,
                          v43) )
    {
      v29 = CPenWorkspaceExperienceManager::HideRemember((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v29 >= 0 )
      {
        return (unsigned int)v29;
      }
      v41 = 1188LL;
      goto LABEL_39;
    }
    v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480760);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v44[1].Reserved.Reserved1,
                          v45) )
    {
      v29 = CPenWorkspaceExperienceManager::SizeWindowForHome((POINT *)this - 13);
      if ( v29 >= 0 )
      {
        return (unsigned int)v29;
      }
      v41 = 1192LL;
      goto LABEL_39;
    }
    v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480778);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v46[1].Reserved.Reserved1,
                          v47) )
    {
      v29 = CPenWorkspaceExperienceManager::ShowExperienceView((pplx::details::_CancellationTokenState **)this - 13);
      if ( v29 >= 0 )
      {
        return PropVal;
      }
      v41 = 1197LL;
      goto LABEL_39;
    }
    v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480770);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v48[1].Reserved.Reserved1,
                          v49) )
    {
      v29 = CPenWorkspaceExperienceManager::CloseUI((pplx::details::_CancellationTokenState **)this - 13, v50, v51, v52);
      if ( v29 >= 0 )
      {
        return (unsigned int)v29;
      }
      v41 = 1201LL;
      goto LABEL_39;
    }
    v53 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480718);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v53[1].Reserved.Reserved1,
                          v54) )
    {
      v55 = *((_QWORD *)this + 50);
      if ( v55 )
      {
        return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v55 + 72LL))(v55);
      }
      v29 = -2147418113;
      v41 = 1205LL;
      goto LABEL_39;
    }
    v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480710);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v56[1].Reserved.Reserved1,
                          v57) )
    {
      if ( !*((_BYTE *)this + 336) )
      {
        return PropVal;
      }
      hWnd = 0LL;
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
      LockAppHost = GetLockAppHost((struct ILockAppHost **)&hWnd, v58, v59, v60);
      v29 = LockAppHost;
      if ( LockAppHost >= 0 )
      {
        v63 = hWnd;
        v64 = **(__int64 (__fastcall ***)(HWND, GUID *, HSTRING *))hWnd;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        LockAppHost = v64(v63, &GUID_f2f2e6cf_4806_4728_954a_ef83a6301791, &string);
        v29 = LockAppHost;
        if ( LockAppHost >= 0 )
        {
          LockAppHost = (*(__int64 (__fastcall **)(HSTRING, char *))(*(_QWORD *)string + 32LL))(
                          string,
                          (char *)this - 104);
          v29 = LockAppHost;
          if ( LockAppHost >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
            return PropVal;
          }
          v62 = 1217LL;
        }
        else
        {
          v62 = 1216LL;
        }
      }
      else
      {
        v62 = 1215LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v62,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)LockAppHost);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
      return (unsigned int)v29;
    }
    v65 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480728);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v65[1].Reserved.Reserved1,
                          v66) )
    {
      v29 = CPenWorkspaceExperienceManager::BringToForeground((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v29 >= 0 )
      {
        return PropVal;
      }
      v41 = 1222LL;
      goto LABEL_39;
    }
    v67 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1804806E8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v67[1].Reserved.Reserved1,
                          v68) )
    {
      v69 = CPenWorkspaceExperienceManager::LaunchCustomSketchApp((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v69 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1226LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v69);
      }
      v70 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v70 >= 0 )
      {
        return PropVal;
      }
      v71 = 1227LL;
      goto LABEL_79;
    }
    v72 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480720);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v72[1].Reserved.Reserved1,
                          v73) )
    {
      v74 = CPenWorkspaceExperienceManager::LaunchInkGrabApp((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v74 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1231LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v74);
      }
      v70 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v70 >= 0 )
      {
        return PropVal;
      }
      v71 = 1232LL;
LABEL_79:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v71,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v70);
      return PropVal;
    }
    v75 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480738);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v75[1].Reserved.Reserved1,
                          v76) )
    {
      hWnd = (HWND)a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&hWnd);
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v77 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_180480730)[1].Reserved.Reserved1;
      string = 0LL;
      StringRawBuffer = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&StringRawBuffer);
      v78 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&hWnd,
              v77,
              &StringRawBuffer);
      if ( v78 >= 0 )
      {
        v79 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)StringRawBuffer, (__int64)&string);
        v78 = v79;
        if ( v79 >= 0 )
        {
          v78 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            47LL,
            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
            (const char *)(unsigned int)v79);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&StringRawBuffer);
      if ( v78 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1238LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v78);
      }
      v80 = WindowsGetStringRawBuffer(string, 0LL);
      v81 = CPenWorkspaceExperienceManager::LaunchScreenSketchApp(
              (CPenWorkspaceExperienceManager *)((char *)this - 104),
              v80);
      if ( v81 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1239LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v81);
      }
      v82 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v82 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1240LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v82);
      }
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_133;
    }
    v83 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1804806F8);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v83[1].Reserved.Reserved1,
                         v84) )
    {
      v87 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v131, (const WCHAR **)off_180480708);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v87[1].Reserved.Reserved1,
                           v88) )
      {
        v89 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180480700);
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v89[1].Reserved.Reserved1,
                             v90) )
        {
          v93 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v131, (const WCHAR **)off_1804806E0);
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               a3,
                               (HSTRING)v93[1].Reserved.Reserved1,
                               v94) )
          {
            v95 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)off_1804806F0);
            if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                  a3,
                                  (HSTRING)v95[1].Reserved.Reserved1,
                                  v96) )
            {
              pplx::details::_CancellationTokenState::_Cancel(*((pplx::details::_CancellationTokenState **)this + 69));
            }
            return PropVal;
          }
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
          1u,
          v91,
          v92);
        v97 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_1804806E0);
        v99 = L"9n318r854rhh";
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v97[1].Reserved.Reserved1,
                             v98) )
        {
          v99 = (wchar_t *)L"9MSPC6MP8FM4";
        }
        v100 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                 &hstringHeader,
                 (const WCHAR **)off_1804806E0);
        v102 = L"JournalInstallStatusChanged";
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v100[1].Reserved.Reserved1,
                             v101) )
        {
          v102 = L"WhiteboardInstallStatusChanged";
        }
        v123 = 0;
        v103 = (CPenWorkspaceExperienceManager *)((char *)this - 104);
        IsAppInstalling = CPenWorkspaceExperienceManager::GetIsAppInstalling(v103, (char *)v99, &v123);
        if ( IsAppInstalling < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1275LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            (const char *)(unsigned int)IsAppInstalling);
        }
        if ( v123 )
        {
          return 0LL;
        }
        StringRawBuffer = 0LL;
        hWnd = (HWND)&StringRawBuffer;
        v105 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&hWnd);
        v106 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)v103, v105);
        v29 = v106;
        if ( v106 >= 0 )
        {
          v107 = CPenWorkspaceExperienceManager::InstallApp(v103, (__int64 *)&v131, (__int64)v99, (__int64)v102);
          v108 = Concurrency::create_task<void>(&string, v107);
          hstringHeader.Reserved.Reserved1 = v103;
          Microsoft::WRL::WeakRef::WeakRef(
            (Microsoft::WRL::WeakRef *)&hstringHeader.Reserved.Reserved2[8],
            (const struct Microsoft::WRL::WeakRef *)&StringRawBuffer);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v102;
          Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf___(
            v108,
            (__int64 *)&hWnd,
            &hstringHeader);
          if ( v128 )
          {
            std::_Ref_count_base::_Decref(v128);
          }
          lambda_03a25d53b93c9f60cfadd01af91b70ee_::__lambda_03a25d53b93c9f60cfadd01af91b70ee_((__int64)&hstringHeader);
          if ( v126 )
          {
            std::_Ref_count_base::_Decref(v126);
          }
          if ( *(_QWORD *)&v131.Reserved.Reserved2[8] )
          {
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v131.Reserved.Reserved2[8]);
          }
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&StringRawBuffer);
          return PropVal;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1282LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v106);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&StringRawBuffer);
        return (unsigned int)v29;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      1u,
      v85,
      v86);
    v109 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480708);
    v111 = L"9n318r854rhh";
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v109[1].Reserved.Reserved1,
                         v110) )
    {
      v111 = (wchar_t *)L"9MSPC6MP8FM4";
    }
    v112 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180480708);
    v114 = L"JournalInstallStatusChanged";
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v112[1].Reserved.Reserved1,
                         v113) )
    {
      v114 = L"WhiteboardInstallStatusChanged";
    }
    StringRawBuffer = (struct Windows::Foundation::IPropertyValue *)v114;
    hWnd = 0LL;
    v130 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v115 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
             v130,
             (__int64 *)&hWnd);
    v29 = v115;
    if ( v115 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1250LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v115);
LABEL_131:
      p_hWnd = (__int64 *)&hWnd;
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(p_hWnd);
      return (unsigned int)v29;
    }
    string = (HSTRING)hWnd;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&string);
    v123 = 0;
    v116 = CPenWorkspaceExperienceManager::GetIsAppInstalling(
             (CPenWorkspaceExperienceManager *)((char *)this - 104),
             (char *)v111,
             &v123);
    if ( v116 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1254LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v116);
    }
    v117 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1804559E8);
    if ( v123 )
    {
      v119 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
               (HSTRING)v117[1].Reserved.Reserved1,
               v118,
               1u);
      v29 = v119;
      if ( v119 < 0 )
      {
        v120 = 1257LL;
LABEL_130:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v120,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v119);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&string);
        goto LABEL_131;
      }
    }
    else
    {
      v119 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
               (HSTRING)v117[1].Reserved.Reserved1,
               v118,
               2u);
      v29 = v119;
      if ( v119 < 0 )
      {
        v120 = 1261LL;
        goto LABEL_130;
      }
    }
    v121 = hWnd;
    v122 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&StringRawBuffer);
    v119 = ExperienceManagerUtils::RaiseReactivatedEvent(
             *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 8),
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 42),
             *((HSTRING *)this + 6),
             *((HSTRING *)this + 7),
             (HSTRING)v122[1].Reserved.Reserved1,
             (HSTRING)v121,
             0LL);
    v29 = v119;
    if ( v119 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&string);
LABEL_133:
      p_StringRawBuffer = (__int64 *)&hWnd;
      goto LABEL_134;
    }
    v120 = 1264LL;
    goto LABEL_130;
  }
  CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 0);
  return PropVal;
}
