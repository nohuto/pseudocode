/*
 * XREFs of ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x1801E10E4
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x1801E0E6C (-_Add_equiv@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801E180C (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Insert@?$_Buf@_W@std@@QEAAX_W@Z @ 0x1800CB270 (-_Insert@-$_Buf@_W@std@@QEAAX_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

unsigned int *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Char_to_elts(
        __int64 a1,
        __int16 *a2,
        __int16 *a3,
        unsigned int a4,
        unsigned int **a5)
{
  unsigned int **v5; // rsi
  unsigned int *v9; // rbx
  unsigned int *result; // rax
  __int64 v11; // rbx
  unsigned int *v12; // [rsp+40h] [rbp+8h]

  v5 = a5;
  v9 = *a5;
  if ( !*a5 )
    goto LABEL_6;
  do
  {
    result = v9;
    if ( a4 >= *v9 )
      break;
    v5 = (unsigned int **)(v9 + 6);
    v9 = (unsigned int *)*((_QWORD *)v9 + 3);
    result = v9;
  }
  while ( v9 );
  v9 = result;
  if ( !result || a4 != *result )
  {
LABEL_6:
    v12 = (unsigned int *)operator new(0x20uLL);
    *v12 = a4;
    v12[2] = 0;
    v12[3] = 0;
    *((_QWORD *)v12 + 2) = 0LL;
    *v5 = v12;
    *((_QWORD *)v12 + 3) = v9;
    result = *v5;
  }
  v11 = (__int64)(result + 2);
  while ( a2 != a3 )
    result = (unsigned int *)std::_Buf<wchar_t>::_Insert(v11, *a2++);
  return result;
}
