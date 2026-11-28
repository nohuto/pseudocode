/*
 * XREFs of ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x1800CE894
 * Callers:
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CF540 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CFBDC (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 * Callees:
 *     ??$_Emplace_reallocate@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@QEAAPEAUCbsLanguageFeatureId@@QEAU2@$$QEAU2@@Z @ 0x1800C96FC (--$_Emplace_reallocate@UCbsLanguageFeatureId@@@-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbs.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall GetCbsLanguageFeatureIds(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 *v5; // rdi
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+38h] [rbp-10h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 != a3 )
  {
    v5 = a2 + 19;
    do
    {
      v6 = v5;
      if ( (unsigned __int64)v5[3] >= 8 )
        v6 = (__int64 *)*v5;
      *(_QWORD *)&v10 = v6;
      DWORD2(v10) = *((_DWORD *)v5 + 8);
      v7 = v5 - 19;
      if ( (unsigned __int64)*(v5 - 16) >= 8 )
        v7 = (__int64 *)*v7;
      v11 = v7;
      v8 = a1[1];
      if ( v8 == a1[2] )
      {
        std::vector<CbsLanguageFeatureId>::_Emplace_reallocate<CbsLanguageFeatureId>(
          (__int64)a1,
          (_BYTE *)v8,
          (__int64)&v10);
      }
      else
      {
        *(_OWORD *)v8 = v10;
        *(_QWORD *)(v8 + 16) = v11;
        a1[1] += 24LL;
      }
      v5 += 24;
    }
    while ( v5 - 19 != a3 );
  }
  return a1;
}
