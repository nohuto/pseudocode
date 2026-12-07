/*
 * XREFs of ??0IEnumGeneric@@QEAA@XZ
 * Callers:
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
 */

IEnumGeneric *__fastcall IEnumGeneric::IEnumGeneric(IEnumGeneric *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &Windows::Foundation::Collections::IIterable<HSTRING__ *>::`vftable';
  return this;
}
