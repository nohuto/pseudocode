/*
 * XREFs of ??1?$_DestroyOnExit@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@utl@@QEAA@XZ @ 0x1802C143C
 * Callers:
 *     ??$?RU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@AEAPEB_WPEB_W@?$construct@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEBA_NPEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@1@AEAPEB_W$$QEAPEB_W@Z @ 0x1802C1030 (--$-RU-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@V12@@utl@@AEAP.c)
 * Callees:
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x180163954 (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 */

void __fastcall utl::_DestroyOnExit<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>::~_DestroyOnExit<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>(
        void ***a1)
{
  void **v1; // rcx

  v1 = *a1;
  if ( v1 )
    utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(v1);
}
