/*
 * XREFs of ?Release@CProviderTypeAheadResult@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CProviderTypeAheadResult@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
