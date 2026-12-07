/*
 * XREFs of ??_GCFilePlaceholderDownloadCallback@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePlaceholderDownloadCallback@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFilePlaceholderDownloadCallback *__fastcall CFilePlaceholderDownloadCallback::`scalar deleting destructor'(
        CFilePlaceholderDownloadCallback *this,
        char a2)
{
  CFilePlaceholderDownloadCallback::~CFilePlaceholderDownloadCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
