/*
 * XREFs of ??0IEnumGeneric@@QEAA@XZ @ 0x1805A1F78
 * Callers:
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x1805A1EB4 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

IEnumGeneric *__fastcall IEnumGeneric::IEnumGeneric(IEnumGeneric *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &Windows::Foundation::Collections::IIterable<HSTRING__ *>::`vftable';
  return this;
}
