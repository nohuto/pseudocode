/*
 * XREFs of EtwTraceJobAssignProcess
 * Callers:
 *     NtAssignProcessToJobObject
 *     PspAssignProcessToJobList
 * Callees:
 *     __security_check_cookie
 *     EtwpCopyJobGuidSafe
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceJobAssignProcess(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // r8d
  int v6; // r9d
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h]
  int v10; // [rsp+48h] [rbp-28h]
  __int128 *v11; // [rsp+50h] [rbp-20h] BYREF
  int v12; // [rsp+58h] [rbp-18h]
  int v13; // [rsp+5Ch] [rbp-14h]

  v3 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v8 = 0LL;
  if ( a2 )
  {
    v3 = *(unsigned int *)(a2 + 1088);
  }
  EtwpCopyJobGuidSafe(&v8, a1, a3, v3);
  if ( v4 )
  {
    LODWORD(v9) = *(_DWORD *)(v4 + 1452);
  }
  else
  {
    LODWORD(v9) = 0;
  }
  v13 = 0;
  HIDWORD(v9) = v6;
  v10 = v5;
  v11 = &v8;
  v12 = 28;
  return EtwTraceKernelEvent((unsigned int)&v11, 1, 0x80000, 1827, 5249284);
}
