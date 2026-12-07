/*
 * XREFs of ??_ECAudioSession@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioSession@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioSession *__fastcall CAudioSession::`vector deleting destructor'(CAudioSession *this, char a2)
{
  CAudioSession::~CAudioSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
