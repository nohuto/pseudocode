/*
 * XREFs of ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x18039D0B0
 * Callers:
 *     ?Release@CPartialPropertyChangeOperation@@W7EAAKXZ @ 0x18013F260 (-Release@CPartialPropertyChangeOperation@@W7EAAKXZ.c)
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleValues@@AEBU_GUID@@PEAPEAX@Z @ 0x18039AF6C (-CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleV.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPartialPropertyChangeOperation@@AEAA@XZ @ 0x18039A870 (--1CPartialPropertyChangeOperation@@AEAA@XZ.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::Release(CPartialPropertyChangeOperation *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CPartialPropertyChangeOperation::~CPartialPropertyChangeOperation(this);
    operator delete(this);
  }
  return v2;
}
