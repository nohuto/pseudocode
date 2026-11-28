/*
 * XREFs of ??_GCFilePlaceholderDownloadCallback@@UEAAPEAXI@Z @ 0x180548040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilePlaceholderDownloadCallback@@UEAA@XZ @ 0x180547E44 (--1CFilePlaceholderDownloadCallback@@UEAA@XZ.c)
 */

CFilePlaceholderDownloadCallback *__fastcall CFilePlaceholderDownloadCallback::`scalar deleting destructor'(
        CFilePlaceholderDownloadCallback *this,
        char a2)
{
  CFilePlaceholderDownloadCallback::~CFilePlaceholderDownloadCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
