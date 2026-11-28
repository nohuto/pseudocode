/*
 * XREFs of ??1CMultipleValues@@AEAA@XZ @ 0x180269874
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18026E8E0 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x18026AD04 (-DestroyCallback@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z.c)
 */

void __fastcall CMultipleValues::~CMultipleValues(CMultipleValues *this)
{
  *(_QWORD *)this = &CMultipleValues::`vftable';
  CDSA_Base<tagPROPVARIANT>::DestroyCallback((char *)this + 56);
  PropVariantClear((PROPVARIANT *)((char *)this + 32));
  DllRelease();
}
