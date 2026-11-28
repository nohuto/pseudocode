/*
 * XREFs of ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x1800E7410
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCJapaneseIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800E7674 (-Release@-$CTSmartObj@PEAVCJapaneseIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewM.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

CJapaneseIMEData *__fastcall CJapaneseIMEData::`scalar deleting destructor'(CJapaneseIMEData *this)
{
  operator delete(this);
  return this;
}
