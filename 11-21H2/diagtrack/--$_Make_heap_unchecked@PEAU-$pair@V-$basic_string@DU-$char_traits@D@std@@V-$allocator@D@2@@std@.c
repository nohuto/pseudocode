/*
 * XREFs of ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802AC6D8
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0_JV_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802ACE30 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U12@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@_J1$$QEAU10@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802ACB04 (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 */

void __fastcall std::_Make_heap_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  signed __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r14
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  int v10; // eax
  int v11; // [rsp+20h] [rbp-58h]
  _OWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+50h] [rbp-28h]

  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3);
  v6 = v5 >> 1;
  if ( v5 >> 1 > 0 )
  {
    v7 = a1 - 40 + 40 * v6;
    do
    {
      v8 = *(_OWORD *)v7;
      v9 = *(_OWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = 15LL;
      --v6;
      *(_BYTE *)v7 = 0;
      v10 = *(_DWORD *)(v7 + 32);
      v12[0] = v8;
      v13 = v10;
      v12[1] = v9;
      LOBYTE(v11) = a3;
      std::_Pop_heap_hole_by_index<std::pair<std::string,unsigned long> *,std::pair<std::string,unsigned long>,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
        a1,
        v6,
        v5,
        v12,
        v11);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v12);
      v7 -= 40LL;
    }
    while ( v6 > 0 );
  }
}
