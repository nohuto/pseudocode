/*
 * XREFs of ??_GSESSION_EVENT@@UEAAPEAXI@Z
 * Callers:
 *     ?PostSessionEvent@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 * Callees:
 *     ??1SESSION_EVENT@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall SESSION_EVENT::`scalar deleting destructor'(void **this, char a2)
{
  SESSION_EVENT::~SESSION_EVENT(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
