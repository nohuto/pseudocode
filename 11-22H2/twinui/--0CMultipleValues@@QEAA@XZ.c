/*
 * XREFs of ??0CMultipleValues@@QEAA@XZ @ 0x1802F8A18
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9D34 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     DllAddRef @ 0x180073B5C (DllAddRef.c)
 */

CMultipleValues *__fastcall CMultipleValues::CMultipleValues(CMultipleValues *this)
{
  CMultipleValues *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CMultipleValues::`vftable';
  *(PROPERTYKEY *)((char *)this + 12) = PKEY_Null;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 64) = 0;
  DllAddRef();
  result = this;
  *((_WORD *)this + 16) = 0;
  return result;
}
