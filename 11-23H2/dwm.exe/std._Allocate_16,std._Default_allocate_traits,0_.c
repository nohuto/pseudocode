/*
 * XREFs of ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 * Callers:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ?_Buy_nonzero@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z
 *     ?_Buy_nonzero@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_K@Z
 *     BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 */

void *__fastcall std::_Allocate<16,std::_Default_allocate_traits,0>(unsigned __int64 a1)
{
  if ( a1 >= 0x1000 )
  {
    return (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(a1);
  }
  if ( a1 )
  {
    return operator new(a1);
  }
  return 0LL;
}
