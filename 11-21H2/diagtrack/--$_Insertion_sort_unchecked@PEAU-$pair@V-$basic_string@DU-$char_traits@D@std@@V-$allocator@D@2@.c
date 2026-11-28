/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@QEAU10@0V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802AC5F4
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0_JV_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802ACE30 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802ABAC4 (--$-4U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@$0A@@-$pair@V-.c)
 */

__int64 __fastcall std::_Insertion_sort_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  __int128 v5; // xmm0
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int128 v8; // xmm1
  unsigned int v9; // r14d
  __int64 v10; // rcx
  _OWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-28h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 40; i != a2; i += 40LL )
    {
      v5 = *(_OWORD *)i;
      v6 = i;
      v7 = i;
      v8 = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 15LL;
      *(_BYTE *)i = 0;
      v9 = *(_DWORD *)(i + 32);
      v12[0] = v5;
      v13 = v9;
      v12[1] = v8;
      if ( v9 <= *(_DWORD *)(a1 + 32) )
      {
        while ( 1 )
        {
          v7 -= 40LL;
          if ( v9 <= *(_DWORD *)(v7 + 32) )
            break;
          std::pair<std::string,unsigned long>::operator=<std::pair<std::string,unsigned long>,0>(v6, v7);
          v6 = v7;
        }
      }
      else
      {
        if ( i != a1 )
        {
          do
          {
            v10 = v7;
            v7 -= 40LL;
            std::pair<std::string,unsigned long>::operator=<std::pair<std::string,unsigned long>,0>(v10, v7);
          }
          while ( v7 != a1 );
        }
        v6 = a1;
      }
      std::pair<std::string,unsigned long>::operator=<std::pair<std::string,unsigned long>,0>(v6, (__int64)v12);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v12);
    }
  }
  return a2;
}
