/*
 * XREFs of ?Release@CAggregateMultipleValues@@UEAAKXZ @ 0x18041DA40
 * Callers:
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B698 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CAggregateMultipleValues@@AEAA@XZ @ 0x18041AF38 (--1CAggregateMultipleValues@@AEAA@XZ.c)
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
