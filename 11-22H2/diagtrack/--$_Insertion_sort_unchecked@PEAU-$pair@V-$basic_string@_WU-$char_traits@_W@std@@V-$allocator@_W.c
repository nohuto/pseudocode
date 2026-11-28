/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@QEAU10@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18013879C
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180138684 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?4U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800F0028 (--$-4U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@$0A@@-$pair.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Insertion_sort_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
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
      *(_QWORD *)(i + 24) = 7LL;
      *(_WORD *)i = 0;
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
          std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(v6, v7);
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
            std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(v10, v7);
          }
          while ( v7 != a1 );
        }
        v6 = a1;
      }
      std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(v6, (__int64)v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    }
  }
  return a2;
}
