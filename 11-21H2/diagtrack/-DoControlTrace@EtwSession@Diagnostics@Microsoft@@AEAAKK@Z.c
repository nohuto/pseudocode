/*
 * XREFs of ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x180279884
 * Callers:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18027A74C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x18016DE88 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EtwSession::DoControlTrace(Microsoft::Diagnostics::EtwSession *this)
{
  const char *v2; // r9
  __int64 result; // rax
  struct _EVENT_TRACE_PROPERTIES v4; // [rsp+20h] [rbp-98h] BYREF

  memset_0(&v4, 0, sizeof(v4));
  v4.Wnode.BufferSize = 120;
  v4.Wnode.Flags = 0x20000;
  result = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, &v4, 1LL, v2);
  if ( v4.Wnode.HistoricalContext != *((_QWORD *)this + 4) )
    return 4201LL;
  return result;
}
