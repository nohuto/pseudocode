/*
 * XREFs of UdpInitializeConfig
 * Callers:
 *     UdpInitializeAf
 * Callees:
 *     Feature_URO__private_ReportDeviceUsage
 *     UdpOffloadSetUro
 *     UdpUpdateGlobalParameters
 */

__int64 __fastcall UdpInitializeConfig(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  PVOID Pool2; // rax
  __int16 v5; // cx
  __int64 v6; // [rsp+20h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]
  char v10; // [rsp+70h] [rbp+8h] BYREF
  __int16 v11; // [rsp+78h] [rbp+10h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int64)MaximumProcessorCount << 6, 'NpdU');
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v11 = *(_WORD *)(a1 + 24);
  Feature_URO__private_ReportDeviceUsage();
  v5 = *(_WORD *)(a1 + 24);
  *(_BYTE *)(a1 + 136) = 0;
  UdpOffloadSetUro(v5, 1);
  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  LODWORD(v7) = 1;
  LODWORD(v6) = 2;
  v10 = -1;
  if ( (int)NsiGetAllParameters(0LL, qword_1C02214A8, 0LL, (__int64)&v11, v6, (__int64)&v10, v7, 0LL, v8, 0LL, v9) >= 0 )
  {
    UdpUpdateGlobalParameters(a1, &v10);
  }
  return 0LL;
}
