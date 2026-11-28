/*
 * XREFs of ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1805B527C
 * Callers:
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x1805B58E0 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@.c)
 *     _GenerateCompletionList @ 0x1805B5EC0 (_GenerateCompletionList.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CACBackgroundJobInitData@@QEAA@XZ @ 0x1805B51C0 (--1CACBackgroundJobInitData@@QEAA@XZ.c)
 */

CACBackgroundJobInitData *__fastcall CACBackgroundJobInitData::`scalar deleting destructor'(
        CACBackgroundJobInitData *this)
{
  CACBackgroundJobInitData::~CACBackgroundJobInitData(this);
  operator delete(this);
  return this;
}
