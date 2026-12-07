/*
 * XREFs of ??_GCKst@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCKst@@U?$default_delete@VCKst@@@std@@@std@@QEAA@XZ
 *     ??1CGlobalInputManager@@UEAA@XZ
 * Callees:
 *     ??1CKst@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CKst *__fastcall CKst::`scalar deleting destructor'(CKst *this)
{
  CKst::~CKst(this);
  operator delete(this);
  return this;
}
