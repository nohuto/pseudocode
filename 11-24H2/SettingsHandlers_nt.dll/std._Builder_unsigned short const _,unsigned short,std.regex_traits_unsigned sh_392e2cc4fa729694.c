/*
 * XREFs of ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z
 */

unsigned int *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        __int16 *a2,
        __int16 *a3,
        unsigned int a4,
        unsigned int **a5)
{
  unsigned int **v5; // rsi
  unsigned int *v9; // rbx
  unsigned int *result; // rax
  unsigned int *v11; // rbx
  _DWORD *v12; // [rsp+40h] [rbp+8h]

  v5 = a5;
  v9 = *a5;
  if ( !*a5 )
  {
    goto LABEL_6;
  }
  do
  {
    result = v9;
    if ( a4 >= *v9 )
    {
      break;
    }
    v5 = (unsigned int **)(v9 + 6);
    v9 = (unsigned int *)*((_QWORD *)v9 + 3);
    result = v9;
  }
  while ( v9 );
  v9 = result;
  if ( !result || a4 != *result )
  {
LABEL_6:
    v12 = operator new(32LL);
    *v12 = a4;
    v12[2] = 0;
    v12[3] = 0;
    *((_QWORD *)v12 + 2) = 0LL;
    *v5 = v12;
    *((_QWORD *)v12 + 3) = v9;
    result = *v5;
  }
  v11 = result + 2;
  while ( a2 != a3 )
  {
    result = (unsigned int *)std::_Buf<unsigned short>::_Insert(v11, *a2++);
  }
  return result;
}
