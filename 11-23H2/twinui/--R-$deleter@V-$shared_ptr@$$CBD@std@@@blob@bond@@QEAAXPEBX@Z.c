/*
 * XREFs of ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z @ 0x180297FCC
 * Callers:
 *     _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$5 @ 0x18028FFBA (_boost--detail--shared_count--shared_count_char_const___bond--blob--deleter_std--sh_ea_18028FFBA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::blob::deleter<std::shared_ptr<char const>>::operator()(_QWORD *a1)
{
  std::_Ref_count_base *v1; // rax

  v1 = (std::_Ref_count_base *)a1[1];
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
