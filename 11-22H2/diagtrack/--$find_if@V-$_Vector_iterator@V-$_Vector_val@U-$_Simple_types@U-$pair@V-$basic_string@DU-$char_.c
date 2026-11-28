/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@std@@V_lambda_f3375b5538577267164d4b237163fc5d_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@0@V10@V10@V_lambda_f3375b5538577267164d4b237163fc5d_@@@Z @ 0x1800A98E4
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A9630 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800A9994 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x1800A99C4 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 */

const struct Microsoft::Diagnostics::AsimovReportKey **__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::string,unsigned long>>>>,_lambda_f3375b5538577267164d4b237163fc5d_>(
        const struct Microsoft::Diagnostics::AsimovReportKey **a1,
        const struct Microsoft::Diagnostics::AsimovReportKey *a2,
        const struct Microsoft::Diagnostics::AsimovReportKey *a3,
        _QWORD *a4)
{
  const struct Microsoft::Diagnostics::AsimovReportKey *i; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  _QWORD *v10; // r8
  _QWORD *v11; // rcx
  bool v12; // bp
  _BYTE v14[48]; // [rsp+20h] [rbp-48h] BYREF

  for ( i = a2; i != a3; i = (const struct Microsoft::Diagnostics::AsimovReportKey *)((char *)i + 40) )
  {
    v8 = (_QWORD *)Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey(
                     (Microsoft::Diagnostics::AsimovReportKey *)v14,
                     i);
    v9 = v8;
    v10 = a4;
    if ( a4[3] >= 0x10uLL )
      v10 = (_QWORD *)*a4;
    v11 = v8;
    if ( v8[3] >= 0x10uLL )
      v11 = (_QWORD *)*v8;
    v12 = (unsigned __int8)std::_Traits_equal<std::char_traits<char>>(v11, v8[2], v10, a4[2]) && *((_DWORD *)v9 + 8);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v9);
    if ( v12 )
      break;
  }
  *a1 = i;
  return a1;
}
