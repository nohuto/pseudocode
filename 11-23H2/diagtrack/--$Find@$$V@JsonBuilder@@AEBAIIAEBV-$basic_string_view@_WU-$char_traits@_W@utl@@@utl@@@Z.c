/*
 * XREFs of ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025BD0
 * Callers:
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180024CC8 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18002FA34 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18004DC00 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800A3FB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1800A4444 (--$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@ut.c)
 *     ??$find@PEB_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x18016222C (--$find@PEB_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$Find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@0@Z @ 0x180187FB8 (--$Find@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV-$basic_stri.c)
 *     ??$find@$$BY03_W$$BY04_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY04$$CB_W@Z @ 0x18027DC10 (--$find@$$BY03_W$$BY04_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_W.c)
 *     ??$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY07$$CB_W@Z @ 0x18027DCA4 (--$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_W.c)
 *     ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18027ED78 (-ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x1802F37C4 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<>(__int64 *a1, unsigned int a2, __m128i *a3)
{
  __int64 v4; // r10
  int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // r9d
  unsigned __int64 v8; // xmm0_8
  unsigned __int64 v9; // rbx
  unsigned __int16 *v10; // r8
  unsigned __int16 v11; // cx

  if ( !*((_DWORD *)a1 + 2) )
    return 0LL;
  v4 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * a2 + 7) < 0xFEu )
    return 0LL;
  v5 = *(_DWORD *)(v4 + 4LL * a2 + 8);
  v6 = a2 + ((2 * (*(_DWORD *)(v4 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v6 != v5 )
  {
    while ( 1 )
    {
      v7 = *(_DWORD *)(v4 + 4 * v6);
      v6 = v7;
      if ( *(_BYTE *)(v4 + 4LL * v7 + 7) != 0xFD )
      {
        v8 = _mm_srli_si128(*a3, 8).m128i_u64[0];
        v9 = v8;
        if ( (*(_DWORD *)(v4 + 4LL * v7 + 4) & 0xFFFFFF) == v8 )
        {
          v10 = (unsigned __int16 *)a3->m128i_i64[0];
          if ( !v8 )
            return v7;
          while ( 1 )
          {
            v11 = *(unsigned __int16 *)((char *)v10 + v4 + 12 + 4LL * v7 - a3->m128i_i64[0]);
            if ( v11 < *v10 || v11 > *v10 )
              break;
            if ( v9 == 1 )
              return v7;
            --v9;
            ++v10;
          }
        }
      }
      if ( v7 == v5 )
        return 0LL;
    }
  }
  return 0LL;
}
