/*
 * XREFs of wistd::__function::__func__lambda_9cf736a19c62dd9cf4a534e9c43651c4__long___cdecl(fc::vector_nothrow_unsigned_int__&_unsigned___int64__)_::_scalar_deleting_destructor_ @ 0x1800E3B40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18016D350 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_9cf736a19c62dd9cf4a534e9c43651c4__long___cdecl_fc::vector_nothrow_unsigned_int____unsigned___int64____::_scalar_deleting_destructor_(
        _QWORD *a1,
        unsigned __int64 a2)
{
  *a1 = &wistd::__function::__base<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, a2);
  return a1;
}
