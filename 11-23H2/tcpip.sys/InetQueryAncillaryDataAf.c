/*
 * XREFs of InetQueryAncillaryDataAf
 * Callers:
 *     InetAllocateAndQueryAncillaryDataAf
 *     UdpCreateMessageIndication
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpQueryAncillaryData
 */

__int64 __fastcall InetQueryAncillaryDataAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  int v5; // eax
  __int64 (__fastcall *v6)(__int64); // rax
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
  v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 40LL);
  if ( v6 == IpNlpQueryAncillaryData )
  {
    LODWORD(result) = IpNlpQueryAncillaryData((__int64)v8);
  }
  else
  {
    LODWORD(result) = v6((__int64)v8);
  }
  if ( (int)result >= 0 )
  {
    *a5 = v9;
  }
  return (unsigned int)result;
}
