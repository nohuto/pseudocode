/*
 * XREFs of ??_GCDirectFlipInfo@@QEAAPEAXI@Z
 * Callers:
 *     ?ClearDirectFlip@COverlayContext@@AEAAXXZ
 * Callees:
 *     ??1CDirectFlipInfo@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDirectFlipInfo *__fastcall CDirectFlipInfo::`scalar deleting destructor'(
        CDirectFlipInfo *this,
        __int64 a2,
        __int64 a3)
{
  CDirectFlipInfo::~CDirectFlipInfo(this, a2, a3);
  operator delete(this);
  return this;
}
