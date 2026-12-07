/*
 * XREFs of std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6171749562a4bd3689823eccd482f338___
 * Callers:
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     _lambda_6171749562a4bd3689823eccd482f338_::operator()
 */

__int64 **__fastcall std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6171749562a4bd3689823eccd482f338___(
        __int64 **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 *a4)
{
  const unsigned __int16 *v5; // rdi
  __int64 **result; // rax
  __int64 *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = a4;
  v5 = a2;
  if ( a2 != a3 )
  {
    do
    {
      lambda_6171749562a4bd3689823eccd482f338_::operator()(&v8, v5);
      v5 += 16;
    }
    while ( v5 != a3 );
    a4 = v8;
  }
  result = a1;
  *a1 = a4;
  return result;
}
