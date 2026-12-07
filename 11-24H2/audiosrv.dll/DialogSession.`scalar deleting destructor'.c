/*
 * XREFs of ??_GDialogSession@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DialogSession@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DialogSession *__fastcall DialogSession::`scalar deleting destructor'(DialogSession *this, char a2)
{
  DialogSession::~DialogSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
