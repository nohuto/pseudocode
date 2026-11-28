/*
 * XREFs of ??_E?$__base@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1800E3B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18016D350 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall wistd::__function::__base<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::`vector deleting destructor'(
        _QWORD *a1,
        unsigned __int64 a2)
{
  *a1 = &wistd::__function::__base<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, a2);
  return a1;
}
