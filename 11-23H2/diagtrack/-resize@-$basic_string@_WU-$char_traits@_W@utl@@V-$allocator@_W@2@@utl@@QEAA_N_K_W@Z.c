/*
 * XREFs of ?resize@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K_W@Z @ 0x1802BFCD0
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800E4024 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x18013C9B8 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?UtilExpandEnvironmentStrings@@YAJPEB_WPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802BF7E0 (-UtilExpandEnvironmentStrings@@YAJPEB_WPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@.c)
 * Callees:
 *     ?_Grow@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x1802BF8A0 (-_Grow@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA_N_K@Z.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1802BFB80 (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 */

char __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  char v4; // bp
  unsigned __int64 v5; // rdi
  _WORD *v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  _WORD *v9; // rdi
  char result; // al
  _WORD *v11; // rdx

  v2 = a2;
  v4 = 1;
  v5 = (__int64)(a1[1] - *a1) >> 1;
  if ( v5 < a2 )
  {
    if ( a2 > utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1) )
    {
      if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Grow(v7) )
      {
        v4 = 0;
        v2 = v5;
        goto LABEL_10;
      }
      v6 = (_WORD *)a1[1];
    }
    v8 = v2 - v5;
    if ( v2 != v5 )
    {
      v9 = v6;
      while ( v8 )
      {
        *v9++ = 0;
        --v8;
      }
    }
  }
LABEL_10:
  result = v4;
  v11 = (_WORD *)(*a1 + 2 * v2);
  a1[1] = v11;
  *v11 = 0;
  return result;
}
