/*
 * XREFs of UdpInitializeConfig @ 0x1C00CEC1C
 * Callers:
 *     UdpInitializeAf @ 0x1C00CEBE0 (UdpInitializeAf.c)
 * Callees:
 *     UdpOffloadSetUro @ 0x1C00CECFC (UdpOffloadSetUro.c)
 *     Feature_URO__private_ReportDeviceUsage @ 0x1C00D317C (Feature_URO__private_ReportDeviceUsage.c)
 *     UdpUpdateGlobalParameters @ 0x1C0157414 (UdpUpdateGlobalParameters.c)
 */

__int64 __fastcall UdpInitializeConfig(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  char v7; // [rsp+70h] [rbp+8h] BYREF
  __int16 v8; // [rsp+78h] [rbp+10h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, (unsigned __int64)MaximumProcessorCount << 6, 1315988565LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  v8 = *(_WORD *)(a1 + 24);
  Feature_URO__private_ReportDeviceUsage();
  v5 = *(unsigned __int16 *)(a1 + 24);
  LOBYTE(v6) = 1;
  *(_BYTE *)(a1 + 136) = 0;
  UdpOffloadSetUro(v5, v6);
  v7 = -1;
  if ( (int)NsiGetAllParameters(0LL, qword_1C02214A8, 0LL, &v8, 2, &v7, 1, 0LL, 0, 0LL, 0) >= 0 )
    UdpUpdateGlobalParameters(a1, &v7);
  return 0LL;
}
