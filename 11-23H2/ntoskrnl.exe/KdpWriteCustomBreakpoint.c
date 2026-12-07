/*
 * XREFs of KdpWriteCustomBreakpoint
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpAddBreakpoint
 */

__int64 __fastcall KdpWriteCustomBreakpoint(__int64 a1)
{
  unsigned __int8 v1; // r9
  unsigned __int8 v2; // r8
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  int v6; // eax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_BYTE *)(a1 + 37);
  v2 = *(_BYTE *)(a1 + 36);
  v4 = *(_QWORD *)(a1 + 24);
  v8[0] = 0LL;
  v8[1] = a1;
  v5 = *(_QWORD *)(a1 + 16);
  LOWORD(v8[0]) = 56;
  v6 = KdpAddBreakpoint(v5, v4, v2, v1);
  *(_DWORD *)(a1 + 32) = v6;
  *(_DWORD *)(a1 + 8) = v6 == 0 ? 0xC0000001 : 0;
  return KdSendPacket(2LL, (__int64)v8, 0LL, (__int64)&KdpContext);
}
