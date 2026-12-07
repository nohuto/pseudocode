/*
 * XREFs of EtwTraceJobSendNotification
 * Callers:
 *     PspSendReliableJobNotification
 * Callees:
 *     __security_check_cookie
 *     EtwpCopyJobGuidSafe
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceJobSendNotification(__int64 a1, unsigned int a2)
{
  int v2; // eax
  __int64 v3; // rdx
  int v4; // r8d
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]
  __int128 *v8; // [rsp+48h] [rbp-20h] BYREF
  int v9; // [rsp+50h] [rbp-18h]
  int v10; // [rsp+54h] [rbp-14h]

  v7 = 0LL;
  v6 = 0LL;
  EtwpCopyJobGuidSafe(&v6, a1, a2);
  if ( v3 )
  {
    LODWORD(v7) = *(_DWORD *)(v3 + 1452);
  }
  else
  {
    LODWORD(v7) = v2 & v7;
  }
  v10 = 0;
  HIDWORD(v7) = v4;
  v8 = &v6;
  v9 = 24;
  return EtwTraceKernelEvent((unsigned int)&v8, 1, 0x80000, 1834, 5249284);
}
