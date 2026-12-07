/*
 * XREFs of ?sgetc@?$basic_streambuf@_WU?$char_traits@_W@std@@@std@@QEAAGXZ
 * Callers:
 *     ?_Ipfx@?$basic_istream@_WU?$char_traits@_W@std@@@std@@QEAA_N_N@Z
 *     ?_Ipfx@?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA_N_N@Z
 *     ?_Peek@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@AEBA_WXZ
 * Callees:
 *     ?_Gnavail@?$basic_streambuf@_WU?$char_traits@_W@std@@@std@@IEBA_JXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::wstreambuf::sgetc(unsigned __int16 ***a1)
{
  if ( std::wstreambuf::_Gnavail((__int64)a1) <= 0 )
  {
    return ((__int64 (__fastcall *)(unsigned __int16 ***))(*a1)[6])(a1);
  }
  else
  {
    return **a1[7];
  }
}
