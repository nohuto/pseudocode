/*
 * XREFs of ??1CCD_BTL@@MEAA@XZ
 * Callers:
 *     ??_ECCD_BTL@@MEAAPEAXI@Z
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?Purge@CDS_JOURNAL@@QEAAJXZ
 */

void __fastcall CCD_BTL::~CCD_BTL(CCD_BTL *this)
{
  *(_QWORD *)this = &CCD_BTL_FULL::`vftable';
  CDS_JOURNAL::Purge((CCD_BTL *)((char *)this + 112));
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_BTL *)((char *)this + 8));
}
