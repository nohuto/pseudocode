/*
 * XREFs of ??_GCUploadQueueManager@@EEAAPEAXI@Z @ 0x1801D7700
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801D75A4 (--1CUploadQueueManager@@EEAA@XZ.c)
 */

CUploadQueueManager *__fastcall CUploadQueueManager::`scalar deleting destructor'(CUploadQueueManager *this, char a2)
{
  CUploadQueueManager::~CUploadQueueManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
