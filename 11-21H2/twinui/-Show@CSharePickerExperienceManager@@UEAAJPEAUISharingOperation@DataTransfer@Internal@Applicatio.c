/*
 * XREFs of ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x18022D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180023DDC (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004A010 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$AsWeak@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIShareExperienceCallbacks@Share@Shell@Internal@Windows@@PEAVWeakRef@01@@Z @ 0x18022AAE8 (--$AsWeak@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIShare.c)
 *     ??$AsWeak@UISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18022ABF4 (--$AsWeak@UISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@YAJ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18022B65C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18022BACC (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x18022BE58 (-HSTRINGtoUTF8@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEAUHSTRING__@.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18022CFCC (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18022D558 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18022DA18 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::Show(
        void **this,
        struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *a2,
        struct Windows::Internal::Shell::Share::IShareExperienceCallbacks *a3,
        HSTRING a4)
{
  HWND v8; // rdx
  int ShouldWindowBeAllowedToPerformPrivilegedOperation; // ebx
  __int64 v10; // rdx
  HWND v11; // rsi
  __int64 result; // rax
  __int64 *v13; // rax
  __int64 *v14; // rax
  char *v15; // rdx
  void **v16; // rax
  int v17; // eax
  __int64 *v18; // [rsp+20h] [rbp-60h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-58h] BYREF
  char *Source[4]; // [rsp+30h] [rbp-50h] BYREF
  void *v21[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  ShouldWindowBeAllowedToPerformPrivilegedOperation = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *, HWND *))(*(_QWORD *)a2 + 72LL))(
                                                        a2,
                                                        &hWnd);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation >= 0 )
  {
    v11 = hWnd;
    ShouldWindowBeAllowedToPerformPrivilegedOperation = DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(
                                                          hWnd,
                                                          v8);
    result = 2147947423LL;
    if ( ShouldWindowBeAllowedToPerformPrivilegedOperation == -2147019873 )
      return result;
    if ( ShouldWindowBeAllowedToPerformPrivilegedOperation >= 0 )
    {
      ShouldWindowBeAllowedToPerformPrivilegedOperation = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)this);
      if ( ShouldWindowBeAllowedToPerformPrivilegedOperation >= 0 )
      {
        v18 = (__int64 *)(this + 73);
        v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
        ShouldWindowBeAllowedToPerformPrivilegedOperation = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation>(
                                                              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                                                              v13);
        if ( ShouldWindowBeAllowedToPerformPrivilegedOperation >= 0 )
        {
          v18 = (__int64 *)(this + 74);
          v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
          ShouldWindowBeAllowedToPerformPrivilegedOperation = Microsoft::WRL::AsWeak<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
                                                                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3,
                                                                v14);
          if ( ShouldWindowBeAllowedToPerformPrivilegedOperation >= 0 )
          {
            HSTRINGtoUTF8((CHAR *)Source, a4);
            v15 = (char *)Source;
            if ( Source[3] >= (char *)0x10 )
              v15 = Source[0];
            v16 = (void **)ExtendCorrelationVector(v21, v15);
            std::string::operator=(this + 75, v16);
            std::string::_Tidy(v21, 1, 0LL);
            this[11] = v11;
            *((_BYTE *)this + 112) = 0;
            v17 = CSharePickerExperienceManager::ShowPicker((CSharePickerExperienceManager *)this);
            ShouldWindowBeAllowedToPerformPrivilegedOperation = v17;
            if ( v17 >= 0 )
              ShouldWindowBeAllowedToPerformPrivilegedOperation = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x97,
                (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                (const char *)(unsigned int)v17);
            std::string::_Tidy((void **)Source, 1, 0LL);
            return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
          }
          v10 = 143LL;
        }
        else
        {
          v10 = 142LL;
        }
      }
      else
      {
        v10 = 140LL;
      }
    }
    else
    {
      v10 = 137LL;
    }
  }
  else
  {
    v10 = 127LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation);
  return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
}
