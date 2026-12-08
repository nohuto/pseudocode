/*
 * XREFs of EtwTraceJobSendNotification
 * Callers:
 *     PspSendReliableJobNotification
 * Callees:
 *     __security_check_cookie
 *     EtwpCopyJobGuidSafe
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceJobSendNotification(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  int v3; // r8d
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int128 *v7; // [rsp+48h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-18h]
  int v9; // [rsp+54h] [rbp-14h]

  v6 = 0LL;
  v5 = 0LL;
  EtwpCopyJobGuidSafe(&v5, a1);
  if ( v2 )
  {
    LODWORD(v6) = *(_DWORD *)(v2 + 1452);
  }
  else
  {
    LODWORD(v6) = v1 & v6;
  }
  v9 = 0;
  HIDWORD(v6) = v3;
  v7 = &v5;
  v8 = 24;
  return EtwTraceKernelEvent((unsigned int)&v7, 1, 0x80000, 1834, 5249284);
}
