/*
 * XREFs of ??_GCImageDownloadTaskGroup@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloadTaskGroup@@EEAA@XZ
 */

CImageDownloadTaskGroup *__fastcall CImageDownloadTaskGroup::`scalar deleting destructor'(
        CImageDownloadTaskGroup *this,
        char a2)
{
  CImageDownloadTaskGroup::~CImageDownloadTaskGroup(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
