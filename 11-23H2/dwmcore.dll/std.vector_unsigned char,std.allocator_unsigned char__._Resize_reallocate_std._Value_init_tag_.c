/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ?ComputeCachedHdrMetadata@CDDisplaySwapChain@@IEAAJW4DXGI_HDR_METADATA_TYPE@@PEBX@Z
 *     ?ConsumeTipPoints@CSuperWetInkScribble@@MEAAJPEAIPEA_K11@Z
 *     ?PrepareData@CMegaRect@@QEAAJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 *     ?UpdatePrimitive@CMegaRect@@QEAAJAEAUUpdatePrimitiveWorkingBuffers@1@@Z
 *     _anonymous_namespace_::Compressor::Compress
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Calculate_growth@?$vector@DV?$allocator@D@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@V?$allocator@V?$unique_ptr@UICheckMPOCache@@U?$default_delete@UICheckMPOCache@@@std@@@std@@@2@@std@@CAXXZ
 *     memmove_0
 *     memset_0
 */

char *__fastcall std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2)
{
  signed __int64 v4; // rbx
  SIZE_T v5; // rbp
  char *v6; // r14
  char *result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::vector<std::unique_ptr<ICheckMPOCache>>::_Xlength();
  }
  v4 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v5 = std::vector<char>::_Calculate_growth(a1, a2);
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  memset_0(&v6[v4], 0, a2 - v4);
  memmove_0(v6, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
  if ( *a1 )
  {
    std::_Deallocate<16,0>((void *)*a1, (_BYTE *)a1[2] - (_BYTE *)*a1);
  }
  *a1 = v6;
  a1[1] = &v6[a2];
  result = &v6[v5];
  a1[2] = &v6[v5];
  return result;
}
