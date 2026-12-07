/*
 * XREFs of ?Invoke@SESSION_EVENT@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MME_SessionChanged@@YAXXZ
 *     VADServerUserSessionChanged
 */

void __fastcall SESSION_EVENT::Invoke(SESSION_EVENT *this)
{
  VADServerUserSessionChanged(*((_DWORD *)this + 2), *((_QWORD *)this + 2));
  MME_SessionChanged();
}
