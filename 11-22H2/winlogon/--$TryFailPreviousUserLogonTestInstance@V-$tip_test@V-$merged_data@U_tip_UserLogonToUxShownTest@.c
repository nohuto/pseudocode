/*
 * XREFs of ??$TryFailPreviousUserLogonTestInstance@V?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@@@YAXPEAV?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@PEBG1PEAUHKEY__@@@Z @ 0x14004D4C4
 * Callers:
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ @ 0x14004EFC0 (-FailPreviousUserLogonUxShownTest@@YAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ??0?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x14004E66C (--0-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x14004EC60 (--1-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x14004ED00 (--1-$test_data_control@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@ti.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x14004EE68 (--4-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@1@XZ @ 0x14004EE98 (--C-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x140050320 (-complete@-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x140051E34 (-reset@-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1400790C4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall TryFailPreviousUserLogonTestInstance<tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>>(
        __int64 a1,
        const OLECHAR *a2,
        __int64 a3,
        HKEY a4)
{
  HRESULT v6; // eax
  LPVOID v7; // rax
  wil::details::in1diag3 *v8; // rcx
  int v9; // eax
  bool v10; // sf
  int v11[2]; // [rsp+20h] [rbp-48h] BYREF
  CLSID v12; // [rsp+30h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 )
  {
    v6 = CLSIDFromString(a2, &pclsid);
    if ( v6 >= 0 )
    {
      v12 = pclsid;
      v7 = CoTaskMemAlloc(0x118uLL);
      if ( !v7 )
        wil::details::in1diag3::FailFastImmediate_Unexpected(v8);
      *(_QWORD *)v11 = tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>(
                         v7,
                         &v12);
      wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::operator=(
        a1,
        v11);
      wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>(v11);
      if ( *(_QWORD *)(*(_QWORD *)a1 + 240LL) || (*(_DWORD *)(*(_QWORD *)a1 + 72LL) & 0x100) != 0 )
      {
        *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::operator->(
                                a1,
                                v11)
                 + 264LL) = 1;
        tip2::test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::~test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>(v11);
        tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::complete(a1);
        wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::reset(a1);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2A,
        (int)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryHelpers.h",
        (const char *)(unsigned int)v6);
    }
  }
  v9 = RegDeleteKeyValueW(
         a4,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\UserLogonTracing",
         L"UserLogonCorrelationId");
  v10 = v9 < 0;
  if ( v9 > 0 )
  {
    v9 = (unsigned __int16)v9 | 0x80070000;
    v10 = v9 < 0;
  }
  if ( v10 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37,
      (int)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryHelpers.h",
      (const char *)(unsigned int)v9);
}
