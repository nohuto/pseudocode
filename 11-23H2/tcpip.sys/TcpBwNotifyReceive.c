/*
 * XREFs of TcpBwNotifyReceive
 * Callers:
 *     TcpProcessFastDatagramBatch
 * Callees:
 *     TcpBwManageTrackedData
 *     TcpQueryMicrosecondCount
 *     WPP_SF_qD
 */

char __fastcall TcpBwNotifyReceive(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int MicrosecondCount; // ebx
  __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-18h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 6u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v8 = a2;
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v8);
  }
  TcpBwManageTrackedData(a1, v4, MicrosecondCount);
  LOBYTE(v6) = *(_BYTE *)(a1 + 784);
  if ( (v6 & 0x80u) != 0LL )
  {
    v6 = *(_QWORD *)(v4 + 32);
    *(_DWORD *)(v6 + 4LL * *(unsigned __int8 *)(v4 + 16)) += a2;
  }
  return v6;
}
