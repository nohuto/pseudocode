/*
 * XREFs of ?Release@CCachedSTAObject@@UEAAKXZ
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCachedSTAObject::Release(CCachedSTAObject *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    operator delete(this);
  }
  return v1;
}
