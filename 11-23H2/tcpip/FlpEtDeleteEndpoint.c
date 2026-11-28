/*
 * XREFs of FlpEtDeleteEndpoint @ 0x1C00E1BE2
 * Callers:
 *     FlpEtDereferenceEndpoint @ 0x1C00E1C3C (FlpEtDereferenceEndpoint.c)
 * Callees:
 *     FlTunnelNotifyChange @ 0x1C0084788 (FlTunnelNotifyChange.c)
 */

void __fastcall FlpEtDeleteEndpoint(void *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  _DWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  int *v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  ExFreePoolWithTag(a1, 0);
  if ( _InterlockedExchangeAdd(&Fl6tTunnelReadOnlyDynamic, 0xFFFFFFFF) == 1 )
  {
    v3[1] = 0;
    v6 = 0;
    v3[0] = 1;
    v4 = &Fl6tTunnelReadOnlyDynamic;
    v5 = 8;
    FlTunnelNotifyChange(v2, v1, (__int64)v3);
  }
}
