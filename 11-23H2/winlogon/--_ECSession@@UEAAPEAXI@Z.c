/*
 * XREFs of ??_ECSession@@UEAAPEAXI@Z @ 0x14002B790
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSession@@UEAA@XZ @ 0x14002AC18 (--1CSession@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x1400428F0 (--3@YAXPEAX@Z.c)
 */

CSession *__fastcall CSession::`vector deleting destructor'(CSession *this, char a2)
{
  CSession::~CSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
