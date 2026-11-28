/*
 * XREFs of ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x18013A5CC
 * Callers:
 *     ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ @ 0x180139E78 (--1-$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count@VCKeyboardLayoutData@@@std@@EEAAXXZ @ 0x18013E280 (-_Destroy@-$_Ref_count@VCKeyboardLayoutData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x180148380 (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CKeyboardLayoutData@@QEAA@XZ @ 0x180148358 (--1CKeyboardLayoutData@@QEAA@XZ.c)
 */

CKeyboardLayoutData *__fastcall CKeyboardLayoutData::`scalar deleting destructor'(CKeyboardLayoutData *this)
{
  CKeyboardLayoutData::~CKeyboardLayoutData(this);
  operator delete(this);
  return this;
}
