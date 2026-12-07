/*
 * XREFs of ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 * Callers:
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$0
 * Callees:
 *     ??3@YAXPEAX@Z_0
 *     memcpy_0
 */

void __fastcall std::string::_Tidy(const void **a1, char a2, size_t a3)
{
  const void *v5; // rsi

  if ( a2 && (unsigned __int64)a1[3] >= 0x10 )
  {
    v5 = *a1;
    if ( a3 )
    {
      memcpy_0(a1, *a1, a3);
    }
    operator delete((__int64)v5);
  }
  a1[3] = (const void *)15;
  a1[2] = (const void *)a3;
  *((_BYTE *)a1 + a3) = 0;
}
