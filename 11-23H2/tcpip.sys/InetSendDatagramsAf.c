/*
 * XREFs of InetSendDatagramsAf
 * Callers:
 *     TcpResetSend
 *     TcpSynTcbSend
 *     TcpTimeWaitTcbSend
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpSendDatagrams
 *     memset
 */

__int64 __fastcall InetSendDatagramsAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int16 a15,
        int a16)
{
  __int64 *v18; // rcx
  __int64 v19; // rax
  __int64 (__fastcall *v20)(__int64 *, _QWORD *); // rax
  _QWORD v22[26]; // [rsp+20h] [rbp-C9h] BYREF

  memset(v22, 0, 0xC8uLL);
  v22[10] = 0LL;
  LODWORD(v22[9]) = 0;
  v18 = *(__int64 **)(a1 + 40);
  v22[3] = a5;
  LOWORD(v22[7]) = 6;
  v22[1] = a10;
  v22[2] = a12;
  HIDWORD(v22[7]) = a13;
  v22[19] = a11;
  v22[14] = a6;
  v22[18] = a7;
  LODWORD(v22[17]) = a8;
  LOWORD(v22[6]) = 16;
  LOWORD(v22[8]) = a15;
  HIDWORD(v22[8]) = a16;
  v19 = *(_QWORD *)(a1 + 48);
  v22[0] = a2;
  v20 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(v19 + 16);
  if ( v20 == IpNlpSendDatagrams )
  {
    return IpNlpSendDatagrams(v18, v22);
  }
  else
  {
    return v20(v18, v22);
  }
}
