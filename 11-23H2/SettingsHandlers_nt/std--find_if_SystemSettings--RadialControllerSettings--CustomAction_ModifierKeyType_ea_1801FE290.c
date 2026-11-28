/*
 * XREFs of std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___ @ 0x1801FE290
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801FE9A4 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 * Callees:
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ @ 0x18004F288 (-_Tidy@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVA.c)
 */

__m128i *__fastcall std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  __m128i *v3; // rbx
  int v5; // edi
  _DWORD *v6; // rdx
  int i; // ecx
  __m128i *v8; // rcx

  v3 = (__m128i *)&off_18037ECE0;
  if ( &off_18037ECE0 != (_UNKNOWN **)a2 )
  {
    do
    {
      v5 = _mm_cvtsi128_si32(_mm_srli_si128(*v3, 8));
      if ( (unsigned int)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 2) - *(_DWORD *)(a3 + 24) == v5 )
      {
        v6 = (_DWORD *)v3->m128i_i64[0];
        for ( i = 0;
              i < (int)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 2)
           && i < v5
           && *(_DWORD *)((char *)v6 + *(_QWORD *)a3 - v3->m128i_i64[0]) == *v6;
              ++i )
        {
          if ( i == v5 - 1 )
          {
            v8 = *(__m128i **)(a3 + 32);
            *v8 = *v3;
            v8[1].m128i_i64[0] = v3[1].m128i_i64[0];
            goto LABEL_12;
          }
          ++v6;
        }
      }
      v3 = (__m128i *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
LABEL_12:
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy(a3);
  return v3;
}
