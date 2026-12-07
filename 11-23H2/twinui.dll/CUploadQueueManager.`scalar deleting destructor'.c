/*
 * XREFs of ??_GCUploadQueueManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUploadQueueManager@@EEAA@XZ
 */

CUploadQueueManager *__fastcall CUploadQueueManager::`scalar deleting destructor'(CUploadQueueManager *this, char a2)
{
  CUploadQueueManager::~CUploadQueueManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
