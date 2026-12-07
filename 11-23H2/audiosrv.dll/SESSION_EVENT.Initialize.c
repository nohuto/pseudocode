/*
 * XREFs of ?Initialize@SESSION_EVENT@@QEAAJKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 * Callers:
 *     ?PostSessionEvent@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     memcpy_0
 */

__int64 __fastcall SESSION_EVENT::Initialize(SESSION_EVENT *this, int a2, struct tagWTSSESSION_NOTIFICATION *a3)
{
  unsigned int v3; // ebx
  void *v6; // rax

  v3 = 0;
  *((_DWORD *)this + 2) = a2;
  if ( a3 )
  {
    v6 = malloc(a3->cbSize);
    *((_QWORD *)this + 2) = v6;
    if ( v6 )
    {
      memcpy_0(v6, a3, a3->cbSize);
    }
    else
    {
      v3 = -2147024882;
      AudSrvTraceLoggingErrorHelper("SESSION_EVENT::Initialize", 61, -2147024882);
    }
  }
  return v3;
}
