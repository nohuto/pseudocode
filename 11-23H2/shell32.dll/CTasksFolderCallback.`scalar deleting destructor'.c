/*
 * XREFs of ??_GCTasksFolderCallback@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECTasksFolderCallback@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CTasksFolderCallback@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTasksFolderCallback *__fastcall CTasksFolderCallback::`scalar deleting destructor'(
        CTasksFolderCallback *this,
        char a2)
{
  CTasksFolderCallback::~CTasksFolderCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
