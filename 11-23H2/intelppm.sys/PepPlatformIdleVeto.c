/*
 * XREFs of PepPlatformIdleVeto
 * Callers:
 *     PepDevicePowerControlCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall PepPlatformIdleVeto(__int64 a1, int *a2)
{
  int v3; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  if ( !Src && !qword_1C001F698 && !qword_1C001F6A0 )
  {
    return 3221225659LL;
  }
  v3 = *a2;
  v4 = 0LL;
  DWORD1(v4) = v3;
  DWORD2(v4) = a2[1];
  BYTE12(v4) = *((_BYTE *)a2 + 8);
  LODWORD(v4) = 72;
  return ((__int64 (__fastcall *)(__int128 *))qword_1C001F360)(&v4);
}
