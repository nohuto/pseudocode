/*
 * XREFs of ??_GCFilePlaceholderDownloadCallback@@UEAAPEAXI@Z @ 0x1804C3050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilePlaceholderDownloadCallback@@UEAA@XZ @ 0x1804C2C74 (--1CFilePlaceholderDownloadCallback@@UEAA@XZ.c)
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
