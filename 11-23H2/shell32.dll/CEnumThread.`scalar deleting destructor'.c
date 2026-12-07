/*
 * XREFs of ??_GCEnumThread@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumThread@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEnumThread *__fastcall CEnumThread::`scalar deleting destructor'(CEnumThread *this, char a2)
{
  CEnumThread::~CEnumThread(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
