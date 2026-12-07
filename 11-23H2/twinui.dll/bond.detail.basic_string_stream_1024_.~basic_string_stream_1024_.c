/*
 * XREFs of ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ
 * Callers:
 *     _bond::InputBuffer::EofException_::_1_::dtor$0
 *     _bond::UnknownProtocolException_::_1_::dtor$0
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::detail::basic_string_stream<1024>::~basic_string_stream<1024>(_QWORD *a1)
{
  volatile signed __int32 *v2; // rcx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  boost::detail::sp_counted_base *v5; // rcx

  if ( a1[131] )
  {
    v2 = (volatile signed __int32 *)a1[135];
    if ( v2 )
    {
      _InterlockedIncrement(v2 + 2);
      boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v2);
    }
    v3 = a1[131];
    v4 = a1[136];
    if ( v3 >= v4 + 1040 || v3 < v4 )
    {
      operator delete(v3);
    }
    a1[131] = 0LL;
    a1[132] = 0LL;
    a1[133] = 0LL;
  }
  v5 = (boost::detail::sp_counted_base *)a1[135];
  if ( v5 )
  {
    boost::detail::sp_counted_base::release(v5);
  }
}
