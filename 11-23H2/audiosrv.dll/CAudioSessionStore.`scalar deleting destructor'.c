/*
 * XREFs of ??_GCAudioSessionStore@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioSessionStore@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioSessionStore *__fastcall CAudioSessionStore::`scalar deleting destructor'(CAudioSessionStore *this, char a2)
{
  CAudioSessionStore::~CAudioSessionStore(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
