/*
 * XREFs of UdpInitializeConfig @ 0x1C00C335C
 * Callers:
 *     UdpInitializeAf @ 0x1C00C3320 (UdpInitializeAf.c)
 * Callees:
 *     UdpOffloadSetUro @ 0x1C00C343C (UdpOffloadSetUro.c)
 *     UdpUpdateGlobalParameters @ 0x1C0144644 (UdpUpdateGlobalParameters.c)
 */

__int64 __fastcall UdpInitializeConfig(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v4; // rdx
  __int64 v6; // rcx
  char v7; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+10h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, (unsigned __int64)MaximumProcessorCount << 6, 1315988565LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  LOBYTE(v4) = TcpipIsServerSKU == 0;
  v8 = *(_WORD *)(a1 + 24);
  v6 = v8;
  *(_BYTE *)(a1 + 136) = TcpipIsServerSKU == 0;
  LOBYTE(v4) = v4 ^ 1;
  UdpOffloadSetUro(v6, v4);
  v7 = -1;
  if ( (int)NsiGetAllParameters(0LL, qword_1C0217E08, 0LL, &v8, 2, &v7, 1, 0LL, 0, 0LL, 0) >= 0 )
    UdpUpdateGlobalParameters(a1, &v7);
  return 0LL;
}
