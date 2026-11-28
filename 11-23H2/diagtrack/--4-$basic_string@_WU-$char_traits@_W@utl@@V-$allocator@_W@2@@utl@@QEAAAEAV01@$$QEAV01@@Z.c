/*
 * XREFs of ??4?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802BF728
 * Callers:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x18013C9B8 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C09C8 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 * Callees:
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x180163954 (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v2; // rbp
  __int64 *v3; // rbx
  __int128 v4; // xmm6
  __int64 v5; // rdi
  _OWORD *v8; // rax

  v2 = (__int64 *)*a2;
  v3 = a2 + 2;
  v4 = *((_OWORD *)a2 + 1);
  v5 = a2[1];
  *((_WORD *)a2 + 8) = 0;
  *a2 = (__int64)(a2 + 2);
  a2[1] = (__int64)(a2 + 2);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)a1);
  if ( v2 == v3 )
  {
    v2 = (__int64 *)(a1 + 16);
    v8 = (_OWORD *)(a1 + 16);
    v5 = a1 + 2 * (((v5 - (__int64)a2 - 16) >> 1) + 8);
  }
  else
  {
    v8 = (_OWORD *)(a1 + 16);
  }
  *(_QWORD *)a1 = v2;
  *(_QWORD *)(a1 + 8) = v5;
  *v8 = v4;
  return a1;
}
