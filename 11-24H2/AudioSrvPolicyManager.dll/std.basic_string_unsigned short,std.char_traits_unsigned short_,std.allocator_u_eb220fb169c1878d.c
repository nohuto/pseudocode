/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 * Callers:
 *     ??4CDuckingNotification@@QEAAAEAV0@AEBV0@@Z
 *     ?Init@CDuckingNotification@@QEAAJKPEBG_K@Z
 *     ?RuntimeClassInitialize@CAastPreStartContext@@QEAAJPEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     memmove_0
 */

char *__fastcall std::wstring::assign(char *a1, const void *a2, unsigned __int64 a3)
{
  char *v5; // rsi
  const void *v6; // rdx
  char **v7; // rcx
  char *v8; // r8
  __int64 v9; // rdi

  if ( a3 > *((_QWORD *)a1 + 3) )
  {
    return (char *)std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
                     (__int64)a1,
                     a3,
                     a3,
                     a2);
  }
  v5 = a1;
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)a1) )
  {
    v5 = *v7;
  }
  v7[2] = v8;
  v9 = 2LL * (_QWORD)v8;
  memmove_0(v5, v6, 2LL * (_QWORD)v8);
  *(_WORD *)&v5[v9] = 0;
  return a1;
}
