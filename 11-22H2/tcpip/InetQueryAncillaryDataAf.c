/*
 * XREFs of InetQueryAncillaryDataAf @ 0x1C0140D20
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C0061540 (UdpCreateMessageIndication.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C0140B60 (InetAllocateAndQueryAncillaryDataAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IpNlpQueryAncillaryData @ 0x1C018D0C0 (IpNlpQueryAncillaryData.c)
 */

__int64 __fastcall InetQueryAncillaryDataAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  int v5; // eax
  __int64 (__fastcall *v6)(_QWORD *); // rax
  __int64 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  __int64 v11; // [rsp+40h] [rbp-18h]

  v10 = 0;
  v8[0] = *(_QWORD *)(a1 + 40);
  v8[1] = a2;
  v8[2] = a3;
  v5 = *a5;
  v11 = a4;
  v9 = v5;
  v6 = *(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 40LL);
  if ( (char *)v6 == (char *)IpNlpQueryAncillaryData )
    LODWORD(result) = IpNlpQueryAncillaryData(v8);
  else
    LODWORD(result) = v6(v8);
  if ( (int)result >= 0 )
    *a5 = v9;
  return (unsigned int)result;
}
