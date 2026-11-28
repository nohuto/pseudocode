/*
 * XREFs of ?UtilIsEdu@@YAJPEAK@Z @ 0x1801048BC
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@U?$interface_release@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@@@@utl@@QEAA@XZ @ 0x18015A1BC (--1-$unique_ptr@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@U-$interface_rel.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UtilIsEdu(unsigned int *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int ActivationFactory; // eax
  __int64 v7; // rdx
  _BYTE v8[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  char v10; // [rsp+31h] [rbp-2Fh]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[0] = 0;
  v2 = RoInitialize(1LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1596,
      (int)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v10 = 1;
  v9 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.System.Profile.EducationSettings", 0x28u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    RaiseException(v4, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_11;
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_fc53f0ef_4d3e_4e13_9b23_505f4d091e92, &v9);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
LABEL_11:
    v7 = 5535LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)ActivationFactory);
    utl::unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>::~unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>(&v9);
    RoUninitialize();
    return v3;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 48LL))(v9, v8);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v7 = 5537LL;
    goto LABEL_13;
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  *a1 = v8[0];
  RoUninitialize();
  return 0LL;
}
