/*
 * XREFs of ??_ECSession@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSession@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CSession *__fastcall CSession::`vector deleting destructor'(CSession *this, char a2)
{
  CSession::~CSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
