/*
 * XREFs of ?Release@CAggregateMultipleValues@@UEAAKXZ
 * Callers:
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CAggregateMultipleValues@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CAggregateMultipleValues::Release(CAggregateMultipleValues *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAggregateMultipleValues::~CAggregateMultipleValues(this);
    operator delete(this);
  }
  return v2;
}
