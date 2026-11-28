/*
 * XREFs of ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802EA4C0
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0_JV_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802EA6E8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802E9268 (--$-4U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@$0A@@-$pair@V-.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U12@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@_J1$$QEAU10@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802EA3C0 (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 */

void __fastcall std::_Pop_heap_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int128 v4; // xmm0
  int v5; // eax
  _OWORD v6[2]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+50h] [rbp-28h]

  if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3)) >= 2 )
  {
    v3 = a2 - 40;
    v6[1] = *(_OWORD *)(a2 - 24);
    v4 = *(_OWORD *)(a2 - 40);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 15LL;
    *(_BYTE *)v3 = 0;
    v5 = *(_DWORD *)(a2 - 40 + 32);
    v6[0] = v4;
    v7 = v5;
    std::pair<std::string,unsigned long>::operator=<std::pair<std::string,unsigned long>,0>(a2 - 40, a1);
    std::_Pop_heap_hole_by_index<std::pair<std::string,unsigned long> *,std::pair<std::string,unsigned long>,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
      a1,
      0LL,
      0xCCCCCCCCCCCCCCCDuLL * ((v3 - a1) >> 3),
      (__int64)v6);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v6);
  }
}
