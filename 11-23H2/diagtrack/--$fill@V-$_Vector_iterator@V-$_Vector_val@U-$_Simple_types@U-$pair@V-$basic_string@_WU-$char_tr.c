/*
 * XREFs of ??$fill@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@H@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@0@0AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@H@0@@Z @ 0x1800E2CA0
 * Callers:
 *     ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E2C1C (-Clear@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

__int64 __fastcall std::fill<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,unsigned long>>>>,std::pair<std::wstring,int>>(
        char *a1,
        char *a2,
        __int64 a3)
{
  char *v5; // rsi
  const void *v6; // r9
  unsigned __int64 v7; // rdx
  char *v8; // rbp
  __int64 v9; // rdi
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v5 = a1;
    do
    {
      if ( v5 != (char *)a3 )
      {
        v6 = (const void *)a3;
        v7 = *(_QWORD *)(a3 + 16);
        if ( *(_QWORD *)(a3 + 24) >= 8uLL )
          v6 = *(const void **)a3;
        if ( v7 > *((_QWORD *)v5 + 3) )
        {
          std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
            (__int64)v5,
            v7,
            a3,
            v6);
        }
        else
        {
          v8 = v5;
          if ( *((_QWORD *)v5 + 3) >= 8uLL )
            v8 = *(char **)v5;
          v9 = 2 * v7;
          *((_QWORD *)v5 + 2) = v7;
          memmove_0(v8, v6, 2 * v7);
          *(_WORD *)&v8[v9] = 0;
        }
      }
      result = *(unsigned int *)(a3 + 32);
      *((_DWORD *)v5 + 8) = result;
      v5 += 40;
    }
    while ( v5 != a2 );
  }
  return result;
}
