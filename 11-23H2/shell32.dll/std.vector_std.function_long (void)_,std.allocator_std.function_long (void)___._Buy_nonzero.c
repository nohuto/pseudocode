/*
 * XREFs of ?_Buy_nonzero@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAX_K@Z
 * Callers:
 *     DllGetActivationFactory
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z
 */

char *__fastcall std::vector<std::function<long (void)>>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  SIZE_T size_of; // rax
  char *result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  size_of = std::_Get_size_of_n<64>(a2);
  result = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *a1 = result;
  a1[1] = result;
  a1[2] = &result[64 * a2];
  return result;
}
