/*
 * XREFs of ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18022D558
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x18022D1F0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18022D3B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180023DDC (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005ECE4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180174F4C (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180195840 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@Z @ 0x18022B0BC (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_18022B0BC.c)
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z @ 0x18022B190 (--$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@P.c)
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18022C018 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18023C5E0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18023C678 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::ShowPicker(CSharePickerExperienceManager *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, GUID *, GUID *, __int64 *); // rbx
  __int64 *v4; // rsi
  int DpiForMonitor; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, GUID *, GUID *, char *); // rbx
  __int64 *v10; // rsi
  __int64 v11; // r8
  HWND i; // rax
  __int64 v13; // rsi
  void (__fastcall *v14)(__int64, _QWORD, char *); // rdi
  HWND v15; // rbx
  HMONITOR v16; // rbx
  const char *v17; // r9
  __int64 v18; // rdx
  int *v20; // rdi
  __int64 v21; // r8
  char *v22; // rdx
  void **v23; // rdx
  unsigned int v24; // r8d
  HSTRING_HEADER *v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  int v28[2]; // [rsp+20h] [rbp-59h]
  int v29; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v30[4]; // [rsp+44h] [rbp-35h] BYREF
  HSTRING_HEADER pt; // [rsp+48h] [rbp-31h] BYREF
  tagMONITORINFO mi; // [rsp+68h] [rbp-11h] BYREF
  void *v33[4]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = *((_QWORD *)this + 10);
  v3 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL);
  v4 = (__int64 *)((char *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 7);
  DpiForMonitor = v3(v2, &IID_IImmersiveWindowMessageService, &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca, v4);
  if ( DpiForMonitor >= 0 )
  {
    DpiForMonitor = SmartCookie::Register<IImmersiveWindowMessageService,long (IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>(
                      (__int64)this + 248,
                      *v4,
                      v6);
    if ( DpiForMonitor < 0 )
    {
      v7 = 196LL;
      goto LABEL_3;
    }
    v8 = *((_QWORD *)this + 10);
    v9 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v8 + 24LL);
    v10 = (__int64 *)((char *)this + 64);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 8);
    DpiForMonitor = v9(
                      v8,
                      &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                      &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                      (char *)this + 64);
    if ( DpiForMonitor < 0 )
    {
      v7 = 198LL;
      goto LABEL_3;
    }
    v28[1] = HIDWORD(this);
    DpiForMonitor = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CSharePickerExperienceManager *>(
                      (__int64)this + 120,
                      *v10,
                      v11);
    if ( DpiForMonitor < 0 )
    {
      v7 = 203LL;
      goto LABEL_3;
    }
    for ( i = (HWND)*((_QWORD *)this + 11); (GetWindowLongW(i, -20) & 0x40000) == 0; *((_QWORD *)this + 11) = i )
    {
      i = GetWindow(*((HWND *)this + 11), 4u);
      if ( !i )
        break;
    }
    v13 = *v10;
    v14 = *(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v13 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 9);
    v14(v13, *((_QWORD *)this + 11), (char *)this + 72);
    v15 = (HWND)*((_QWORD *)this + 11);
    if ( v15 == GetShellWindow() )
    {
      pt.Reserved.Reserved1 = 0LL;
      v16 = MonitorFromPoint(0LL, 1u);
      if ( v16 == (HMONITOR)-1LL )
      {
        v18 = 217LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v18,
                 (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v17);
      }
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( !GetMonitorInfoW(v16, &mi) )
      {
        v18 = 219LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v18,
                 (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v17);
      }
      *(RECT *)&pt.Reserved.Reserved1 = mi.rcWork;
      v20 = (int *)((char *)this + 96);
      *((_OWORD *)this + 6) = mi.rcWork;
    }
    else
    {
      v20 = (int *)((char *)this + 96);
      if ( !GetWindowRect(v15, (LPRECT)this + 6) )
      {
        v18 = 224LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v18,
                 (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v17);
      }
      v16 = MonitorFromRect((LPCRECT)this + 6, 2u);
      if ( v16 == (HMONITOR)-1LL )
      {
        v18 = 226LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v18,
                 (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v17);
      }
    }
    DpiForMonitor = GetDpiForMonitor(v16, 0LL, &v29, v30);
    if ( DpiForMonitor < 0 )
    {
      v7 = 231LL;
      goto LABEL_3;
    }
    Geometry::CRect::MulDiv((int *)&pt, v20, v21, v29);
    v22 = (char *)this + 600;
    if ( *((_QWORD *)this + 78) >= 0x10uLL )
      v22 = *(char **)v22;
    IncrementCorrelationVector(v33, v22);
    memset(&mi, 0, 24);
    v23 = v33;
    if ( v33[3] >= (void *)0x10 )
      v23 = (void **)v33[0];
    v28[0] = *(_DWORD *)&pt.Reserved.Reserved2[12] - *(_DWORD *)&pt.Reserved.Reserved2[4];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (__int64)&mi,
      L"%s %ld %ld %hs %d",
      L"Windows.Internal.ShellExperience.SharePicker",
      (unsigned int)(*(_DWORD *)&pt.Reserved.Reserved2[8] - LODWORD(pt.Reserved.Reserved1)),
      *(_QWORD *)v28,
      v23,
      *((unsigned __int8 *)this + 112));
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&pt, (const WCHAR **)&mi, v24);
    v26 = CSingleViewShellExperience::SetArgs(
            (CSharePickerExperienceManager *)((char *)this + 376),
            (HSTRING)v25[1].Reserved.Reserved1);
    DpiForMonitor = v26;
    if ( v26 >= 0 )
    {
      v26 = CSingleViewShellExperience::Show((char *)this + 376, 4LL);
      DpiForMonitor = v26;
      if ( v26 >= 0 )
      {
        DpiForMonitor = 0;
        goto LABEL_37;
      }
      v27 = 246LL;
    }
    else
    {
      v27 = 245LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
LABEL_37:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&mi);
    std::string::_Tidy(v33, 1, 0LL);
    return (unsigned int)DpiForMonitor;
  }
  v7 = 189LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)DpiForMonitor);
  return (unsigned int)DpiForMonitor;
}
