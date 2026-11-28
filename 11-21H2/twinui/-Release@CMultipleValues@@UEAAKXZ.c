/*
 * XREFs of ?Release@CMultipleValues@@UEAAKXZ @ 0x18030B070
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18030351C (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??1CMultipleValues@@AEAA@XZ @ 0x180302C5C (--1CMultipleValues@@AEAA@XZ.c)
 */

__int64 __fastcall CMultipleValues::Release(CMultipleValues *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CMultipleValues::~CMultipleValues(this);
    operator delete(this);
  }
  return v2;
}
