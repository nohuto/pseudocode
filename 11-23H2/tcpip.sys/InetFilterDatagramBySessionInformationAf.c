/*
 * XREFs of InetFilterDatagramBySessionInformationAf
 * Callers:
 *     RawDeliverDatagrams
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpFilterDatagramBySessionInformation
 */

__int64 __fastcall InetFilterDatagramBySessionInformationAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64 *); // rax
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v6[0] = a2;
  v6[1] = a3;
  v4 = *(__int64 (__fastcall **)(__int64 *))(v3 + 48);
  if ( v4 == IpNlpFilterDatagramBySessionInformation )
  {
    return IpNlpFilterDatagramBySessionInformation(v6);
  }
  else
  {
    return v4(v6);
  }
}
