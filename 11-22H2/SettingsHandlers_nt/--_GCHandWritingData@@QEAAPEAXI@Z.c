/*
 * XREFs of ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x1800DFED8
 * Callers:
 *     ??1?$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ @ 0x1800DF73C (--1-$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ @ 0x1800E3A20 (-_Destroy@-$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x1800EE0D0 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

CHandWritingData *__fastcall CHandWritingData::`scalar deleting destructor'(CHandWritingData *this)
{
  operator delete(this);
  return this;
}
