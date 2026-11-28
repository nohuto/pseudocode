/*
 * XREFs of ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x18013A5A8
 * Callers:
 *     ??1?$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ @ 0x180139E58 (--1-$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ @ 0x18013E260 (-_Destroy@-$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x180147D00 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CHandWritingData *__fastcall CHandWritingData::`scalar deleting destructor'(CHandWritingData *this)
{
  operator delete(this);
  return this;
}
