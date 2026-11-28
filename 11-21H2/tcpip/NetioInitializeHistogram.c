/*
 * XREFs of NetioInitializeHistogram @ 0x1C00B82B8
 * Callers:
 *     TcpStartTcbModule @ 0x1C00B7E30 (TcpStartTcbModule.c)
 *     WfpAleAuthTelemetryInit @ 0x1C00B8228 (WfpAleAuthTelemetryInit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetioInitializeHistogram(__int64 a1, int a2, unsigned __int16 a3, int a4, int a5, unsigned int a6)
{
  __int64 Pool2; // rax

  *(_DWORD *)a1 = a2;
  *(_WORD *)(a1 + 4) = a3;
  *(_DWORD *)(a1 + 8) = a4;
  *(_DWORD *)(a1 + 12) = a5;
  Pool2 = ExAllocatePool2(64LL, 4LL * a3, a6);
  *(_QWORD *)(a1 + 16) = Pool2;
  return Pool2 == 0 ? 0xC0000017 : 0;
}
