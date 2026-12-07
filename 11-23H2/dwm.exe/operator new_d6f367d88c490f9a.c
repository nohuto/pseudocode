/*
 * XREFs of ??2@YAPEAX_K@Z
 * Callers:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 * Callees:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     _o__callnewh_0
 *     _o_malloc_0
 */

void *__fastcall operator new(__int64 Size)
{
  __int64 i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = o_malloc_0(Size);
    if ( result )
    {
      break;
    }
    if ( !(unsigned int)o__callnewh_0(i) )
    {
      if ( i != -1 )
      {
        __scrt_throw_std_bad_alloc();
      }
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}
