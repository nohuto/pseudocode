/*
 * XREFs of InetFilterDatagramBySessionInformationAf @ 0x1C009DCC0
 * Callers:
 *     RawDeliverDatagrams @ 0x1C009DA3C (RawDeliverDatagrams.c)
 * Callees:
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C009DD00 (IpNlpFilterDatagramBySessionInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFilterDatagramBySessionInformationAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(_QWORD *); // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v6[0] = a2;
  v6[1] = a3;
  v4 = *(__int64 (__fastcall **)(_QWORD *))(v3 + 48);
  if ( (char *)v4 == (char *)IpNlpFilterDatagramBySessionInformation )
    return IpNlpFilterDatagramBySessionInformation(v6);
  else
    return v4(v6);
}
