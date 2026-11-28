/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x180042D60
 * Callers:
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180042BCC (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$multimap@V-$basic_strin.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18010B100 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180158D98 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     _lambda_8ddfca27c9804c0d65e366c9ac4b6975_::operator() @ 0x1801E9D5C (_lambda_8ddfca27c9804c0d65e366c9ac4b6975_--operator().c)
 *     _lambda_f3037f45526c82fc54d98ae0ee864281_::operator() @ 0x1801E9E50 (_lambda_f3037f45526c82fc54d98ae0ee864281_--operator().c)
 * Callees:
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x180043100 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

__int64 __fastcall std::_Traits_find_first_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  _WORD *i; // rcx
  __int64 v9; // rax
  _WORD *k; // rcx
  __int64 v12; // r8
  _WORD *v13; // r9
  _WORD *j; // r8
  _BYTE v16[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( a5 && a2 )
  {
    memset_0(v16, 0, sizeof(v16));
    for ( i = a4; i != &a4[a5]; ++i )
    {
      if ( *i >= 0x100u )
      {
        v13 = &a1[a2];
        for ( j = a1; ; j = (_WORD *)(v12 + 2) )
        {
          if ( j >= v13 )
            return -1LL;
          if ( std::_WChar_traits<wchar_t>::find(a4, a5) )
            break;
        }
        return (v12 - (__int64)a1) >> 1;
      }
      v9 = *(unsigned __int8 *)i;
      v16[v9] = 1;
    }
    for ( k = a1; k < &a1[a2]; ++k )
    {
      if ( *k < 0x100u && v16[(unsigned __int16)*k] )
        return k - a1;
    }
  }
  return -1LL;
}
