/*
 * XREFs of TcpBwNotifyReceive @ 0x1C0140270
 * Callers:
 *     TcpProcessFastDatagramBatch @ 0x1C00C70D8 (TcpProcessFastDatagramBatch.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 *     TcpBwManageTrackedData @ 0x1C01400D8 (TcpBwManageTrackedData.c)
 */

char __fastcall TcpBwNotifyReceive(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int MicrosecondCount; // ebx
  __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-18h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v8 = a2;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Bu,
      (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
      a1,
      v8);
  }
  TcpBwManageTrackedData(a1, v4, MicrosecondCount);
  LOBYTE(v6) = *(_BYTE *)(a1 + 680);
  if ( (v6 & 0x80u) != 0LL )
  {
    v6 = *(_QWORD *)(v4 + 32);
    *(_DWORD *)(v6 + 4LL * *(unsigned __int8 *)(v4 + 16)) += a2;
  }
  return v6;
}
