/*
 * XREFs of ??1HANDLELOCK@@QEAA@XZ
 * Callers:
 *     GreExtCreatePen
 * Callees:
 *     <none>
 */

void __fastcall HANDLELOCK::~HANDLELOCK(HANDLELOCK *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    HANDLELOCK::vUnlock((__int64)this);
  }
}
