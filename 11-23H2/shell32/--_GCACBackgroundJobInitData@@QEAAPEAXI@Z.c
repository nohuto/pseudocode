/*
 * XREFs of ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1805B496C
 * Callers:
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x1805B4FD0 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@.c)
 *     _GenerateCompletionList @ 0x1805B55B0 (_GenerateCompletionList.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CACBackgroundJobInitData@@QEAA@XZ @ 0x1805B48B0 (--1CACBackgroundJobInitData@@QEAA@XZ.c)
 */

CACBackgroundJobInitData *__fastcall CACBackgroundJobInitData::`scalar deleting destructor'(
        CACBackgroundJobInitData *this)
{
  CACBackgroundJobInitData::~CACBackgroundJobInitData(this);
  operator delete(this);
  return this;
}
