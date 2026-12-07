/*
 * XREFs of ??$destruct_range@UContentEntry@CDrawListCacheSet@@@detail@@YAXPEAUContentEntry@CDrawListCacheSet@@0@Z
 * Callers:
 *     ?ensure_extra_capacity@?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callees:
 *     ??_GContentEntry@CDrawListCacheSet@@QEAAPEAXI@Z
 */

CDrawListCacheSet::ContentEntry *__fastcall detail::destruct_range<CDrawListCacheSet::ContentEntry>(
        CDrawListCacheSet::ContentEntry *this,
        CDrawListCacheSet::ContentEntry *a2)
{
  CDrawListCacheSet::ContentEntry *v3; // rbx
  CDrawListCacheSet::ContentEntry *result; // rax

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      result = CDrawListCacheSet::ContentEntry::`scalar deleting destructor'(v3);
      v3 = (CDrawListCacheSet::ContentEntry *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
  return result;
}
