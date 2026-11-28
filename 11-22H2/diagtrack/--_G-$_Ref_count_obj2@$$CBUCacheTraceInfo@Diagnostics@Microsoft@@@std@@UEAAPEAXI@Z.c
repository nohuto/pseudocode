/*
 * XREFs of ??_G?$_Ref_count_obj2@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180113870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::CacheTraceInfo const>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::CacheTraceInfo const>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x48uLL);
  return a1;
}
