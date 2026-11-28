/*
 * XREFs of __scrt_initialize_onexit_tables @ 0x18000F62C
 * Callers:
 *     __scrt_dllmain_before_initialize_c @ 0x18000F4B0 (__scrt_dllmain_before_initialize_c.c)
 *     __scrt_initialize_thread_safe_statics @ 0x180012550 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     __scrt_fastfail @ 0x18000F954 (__scrt_fastfail.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x18000FD10 (__scrt_is_ucrt_dll_in_use.c)
 *     _initialize_onexit_table @ 0x18000FE7E (_initialize_onexit_table.c)
 */

char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !byte_18033A8C0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5LL);
      JUMPOUT(0x18000F6B6LL);
    }
    if ( !(unsigned int)_scrt_is_ucrt_dll_in_use() || a1 )
    {
      *(__m128i *)&Table._first = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      Table._end = (_PVFV *)-1LL;
      *(_OWORD *)&stru_18033A8A8._first = *(_OWORD *)&Table._first;
      stru_18033A8A8._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) || initialize_onexit_table(&stru_18033A8A8) )
    {
      return 0;
    }
    byte_18033A8C0 = 1;
  }
  return 1;
}
