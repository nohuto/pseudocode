/*
 * XREFs of ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x18063C6A0
 * Callers:
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18063C4F0 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CProviderTypeAheadResult@@QEAA@XZ @ 0x18063C4BC (--1CProviderTypeAheadResult@@QEAA@XZ.c)
 */

__int64 __fastcall CProviderTypeAheadResult::Release(CProviderTypeAheadResult *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CProviderTypeAheadResult::~CProviderTypeAheadResult(this);
    operator delete(this);
  }
  return v2;
}
