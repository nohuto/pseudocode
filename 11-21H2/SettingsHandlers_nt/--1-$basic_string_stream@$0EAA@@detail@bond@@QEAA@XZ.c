/*
 * XREFs of ??1?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18005C0CC
 * Callers:
 *     _bond::UnknownProtocolException_::_1_::dtor$0 @ 0x18023A7D3 (_bond--UnknownProtocolException_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 */

void __fastcall bond::detail::basic_string_stream<1024>::~basic_string_stream<1024>(_QWORD *a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdx

  v2 = (void *)a1[134];
  if ( v2 )
  {
    v3 = a1[133];
    if ( (unsigned __int64)v2 >= v3 + 1040 || (unsigned __int64)v2 < v3 )
      operator delete(v2);
    a1[134] = 0LL;
    a1[135] = 0LL;
    a1[136] = 0LL;
  }
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 132));
}
