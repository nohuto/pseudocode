/*
 * XREFs of ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18022D3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18003949C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18005D160 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180163664 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z @ 0x18022AA34 (--$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18022AEA0 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18022CFCC (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18022D558 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18022D93C (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18022DA18 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::ShowErrorMessage(CSharePickerExperienceManager *this, HWND a2)
{
  HRESULT ShouldWindowBeAllowedToPerformPrivilegedOperation; // edi
  __int64 v5; // rdx
  unsigned __int16 **v6; // r8
  int v7; // eax
  HWND__ v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h]
  __int64 v11; // [rsp+30h] [rbp-D0h]
  GUID v12; // [rsp+40h] [rbp-C0h] BYREF
  GUID pguid; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[136]; // [rsp+60h] [rbp-A0h] BYREF
  signed __int64 v15; // [rsp+E8h] [rbp-18h] BYREF
  char Src[144]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  ShouldWindowBeAllowedToPerformPrivilegedOperation = DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(
                                                        a2,
                                                        a2);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 158LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation);
    return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
  }
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CSharePickerExperienceManager::TryDismissShareExperience(this);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 161LL;
    goto LABEL_3;
  }
  *((_QWORD *)this + 11) = a2;
  *((_BYTE *)this + 112) = 1;
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CoCreateGuid(&pguid);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 167LL;
    goto LABEL_3;
  }
  v14[130] = -127;
  v12 = pguid;
  TraceLoggingCorrelationVector::CreateCvFromGuid<16>((__int64)v14, (__int128 *)&v12);
  TraceLoggingCorrelationVector::ToStringImpl(
    (TraceLoggingCorrelationVector *)v14,
    _InterlockedExchangeAdd64(&v15, 0LL),
    Src);
  std::string::assign((_QWORD *)this + 75, Src);
  *(_QWORD *)&v9[0].unused = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  v10 = -1LL;
  v11 = -1LL;
  CallerIdentity::GetImmersiveAppIdFromWindow(*((CallerIdentity **)this + 11), v9, v6);
  *(_QWORD *)&v12.Data1 = *(_QWORD *)&v9[0].unused;
  ShareUXTelemetry::ActivatedWin8LegacyAppWithNoShareContent<unsigned short const *>((__int64 *)&v12, (__int64)Src);
  v7 = CSharePickerExperienceManager::ShowPicker(this);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = v7;
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 79, (__int64)this);
    ShouldWindowBeAllowedToPerformPrivilegedOperation = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
}
