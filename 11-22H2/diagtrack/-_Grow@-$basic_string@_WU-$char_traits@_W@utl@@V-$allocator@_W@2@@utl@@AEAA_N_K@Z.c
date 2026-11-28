/*
 * XREFs of ?_Grow@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x1802C0B40
 * Callers:
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K@Z @ 0x1802C0F18 (-reserve@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K_W@Z @ 0x1802C0F70 (-resize@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K_W@Z.c)
 * Callees:
 *     ?_GrowTo@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x1802C0C24 (-_GrowTo@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA_N_K@Z.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1802C0E20 (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 */

bool __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Grow(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx
  char v4; // bl

  v1 = 2 * utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1) + 1;
  if ( v1 < v2 )
    v1 = v2;
  if ( v1 > 0x3FFFFFFFFFFFFFF7LL )
    v1 = 0x3FFFFFFFFFFFFFF7LL;
  v4 = 0;
  if ( v2 <= v1 )
    return (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowTo(
                              v3,
                              v1,
                              0x3FFFFFFFFFFFFFF7LL) != 0;
  return v4;
}
