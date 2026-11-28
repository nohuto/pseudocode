/*
 * XREFs of ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18006B5A0
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002B04C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180059E8C (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@J@Z @ 0x18006A524 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180089CDC (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18012B200 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x18012B84C (--$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@ut.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x18014F270 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0A.c)
 *     ??$find@PEB_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x1801751A4 (--$find@PEB_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$find@$$BY03_W$$BY04_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY04$$CB_W@Z @ 0x180268484 (--$find@$$BY03_W$$BY04_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_W.c)
 *     ??$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY07$$CB_W@Z @ 0x180268514 (--$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<>(__int64 *a1, unsigned int a2, __m128i *a3)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rax
  unsigned int i; // r11d
  unsigned int *v7; // r10
  unsigned __int64 v8; // xmm0_8
  unsigned __int64 v9; // r9
  unsigned __int16 *v10; // rcx
  unsigned __int16 v11; // dx

  if ( !*((_DWORD *)a1 + 2) )
    return 0LL;
  v3 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * a2 + 7) < 0xFEu )
    return 0LL;
  v4 = *(_DWORD *)(v3 + 4LL * a2 + 8);
  v5 = a2 + ((2 * (*(_DWORD *)(v3 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v5 != v4 )
  {
    for ( i = *(_DWORD *)(v3 + 4 * v5); ; i = *v7 )
    {
      v7 = (unsigned int *)(v3 + 4LL * i);
      if ( *((_BYTE *)v7 + 7) != 0xFD )
      {
        v8 = _mm_srli_si128(*a3, 8).m128i_u64[0];
        v9 = v8;
        if ( (v7[1] & 0xFFFFFF) == v8 )
        {
          v10 = (unsigned __int16 *)a3->m128i_i64[0];
          if ( !v8 )
            return i;
          while ( 1 )
          {
            v11 = *(unsigned __int16 *)((char *)v10 + (_QWORD)((char *)v7 - a3->m128i_i64[0] + 12));
            if ( v11 < *v10 || v11 > *v10 )
              break;
            if ( v9 == 1 )
              return i;
            --v9;
            ++v10;
          }
        }
      }
      if ( i == v4 )
        return 0LL;
    }
  }
  return 0LL;
}
