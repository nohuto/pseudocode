/*
 * XREFs of FlpSetOid @ 0x1C00B4CA8
 * Callers:
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 */

__int64 __fastcall FlpSetOid(__int64 a1)
{
  __int64 v1; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  return FlpNdisRequest(
           *(_QWORD *)(v1 + 48),
           *(_DWORD *)(a1 + 24),
           1u,
           *(_DWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 48),
           &v3);
}
