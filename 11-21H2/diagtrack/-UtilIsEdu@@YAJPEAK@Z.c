/*
 * XREFs of ?UtilIsEdu@@YAJPEAK@Z @ 0x18010FE78
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UtilIsEdu(unsigned int *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int ActivationFactory; // eax
  __int64 v6; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  char v12; // [rsp+31h] [rbp-2Fh]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v10[0] = 0;
  v2 = RoInitialize(1LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D0,
      (int)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v12 = 1;
  v11 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.System.Profile.EducationSettings", 0x28u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    RaiseException(v4, 1u, 0, 0LL);
    __debugbreak();
    goto LABEL_11;
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_fc53f0ef_4d3e_4e13_9b23_505f4d091e92, &v11);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
LABEL_11:
    v8 = 6105LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)ActivationFactory);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v11);
    RoUninitialize(v9);
    return v3;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 48LL))(v11, v10);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v8 = 6107LL;
    goto LABEL_13;
  }
  v6 = v11;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  *a1 = v10[0];
  RoUninitialize(v6);
  return 0LL;
}
