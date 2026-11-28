/*
 * XREFs of ??0IEnumGeneric@@QEAA@XZ @ 0x18064DD18
 * Callers:
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x18064DC54 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E21C (--0IPropertyStore@@QEAA@XZ.c)
 */

IEnumGeneric *__fastcall IEnumGeneric::IEnumGeneric(IEnumGeneric *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &Windows::Foundation::Collections::IIterable<HSTRING__ *>::`vftable';
  return this;
}
