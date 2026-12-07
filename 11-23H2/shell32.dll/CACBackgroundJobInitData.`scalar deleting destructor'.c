/*
 * XREFs of ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z
 * Callers:
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z
 *     _GenerateCompletionList
 * Callees:
 *     ??1CACBackgroundJobInitData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CACBackgroundJobInitData *__fastcall CACBackgroundJobInitData::`scalar deleting destructor'(
        CACBackgroundJobInitData *this)
{
  CACBackgroundJobInitData::~CACBackgroundJobInitData(this);
  operator delete(this);
  return this;
}
