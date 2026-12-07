/*
 * XREFs of MmPerfLogSessionRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloDcEvent
 *     MmGetNextSession
 */

__int64 __fastcall MmPerfLogSessionRundown(int a1, int a2, int a3)
{
  __int16 v3; // di
  _QWORD *v5; // rcx
  __int64 v7; // rdx
  _QWORD *NextSession; // rax
  _QWORD *v9; // rbx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 *v12; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+48h] [rbp-30h]
  int v14; // [rsp+4Ch] [rbp-2Ch]

  v13 = 12;
  v12 = &v11;
  v14 = 0;
  v3 = (a3 != 0) + 588;
  v5 = 0LL;
  v11 = 0LL;
  while ( 1 )
  {
    NextSession = MmGetNextSession(v5);
    v9 = NextSession;
    if ( !NextSession )
    {
      break;
    }
    v7 = NextSession[171];
    DWORD2(v11) = *(_DWORD *)(v7 + 8);
    *(_QWORD *)&v11 = v7;
    EtwTraceSiloDcEvent((int)&v12, 1, a1, a2, v3, 4200451);
    v5 = v9;
  }
  return 0LL;
}
