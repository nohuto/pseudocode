/*
 * XREFs of ??$find@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x180274120
 * Callers:
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180274EF0 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVsz_wstring_view@@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x1801C7524 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBVsz_wstring_view@@@-.c)
 *     ??$?RAEBVsz_wstring_view@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$less@X@std@@QEBA_NAEBVsz_wstring_view@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801C75A8 (--$-RAEBVsz_wstring_view@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>,std::less<void>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>,0>>::find<sz_wstring_view,std::less<void>,int>(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3)
{
  __int64 *v3; // rdi
  __int64 *v7; // rbx
  _QWORD *result; // rax

  v3 = *(__int64 **)a1;
  v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( (unsigned __int8)std::less<void>::operator()<std::wstring const &,sz_wstring_view const &>(a1, v7 + 4, a3) )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      v3 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( *((_BYTE *)v3 + 25)
    || (unsigned __int8)std::less<void>::operator()<sz_wstring_view const &,std::wstring const &>(
                          a1,
                          (__int128 *)a3->m128i_i8,
                          v3 + 4) )
  {
    v3 = *(__int64 **)a1;
  }
  result = a2;
  *a2 = v3;
  return result;
}
