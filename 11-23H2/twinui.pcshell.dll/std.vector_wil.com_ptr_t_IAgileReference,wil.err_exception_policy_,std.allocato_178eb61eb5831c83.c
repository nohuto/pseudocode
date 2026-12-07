/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ??0AgileCallbackArray@AgileRegistrationList@@QEAA@AEAV?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

unsigned __int64 __fastcall std::vector<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>::_Reallocate_exactly(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 *v6; // rdx
  _QWORD *v7; // r8
  __int64 *i; // rcx
  unsigned __int64 result; // rax
  __int64 v10; // rax

  v3 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v4 = 8 * a2;
  if ( 8 * a2 >= 0x1000 )
  {
    v5 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(8 * a2);
  }
  else if ( v4 )
  {
    v5 = (unsigned __int64)operator new(8 * a2);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = *(__int64 **)(a1 + 8);
  v7 = (_QWORD *)v5;
  for ( i = *(__int64 **)a1; i != v6; ++i )
  {
    v10 = *i;
    *i = 0LL;
    *v7++ = v10;
  }
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>>(
      *(__int64 **)a1,
      *(__int64 **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  *(_QWORD *)a1 = v5;
  *(_QWORD *)(a1 + 8) = v5 + 8 * v3;
  result = v4 + v5;
  *(_QWORD *)(a1 + 16) = v4 + v5;
  return result;
}
