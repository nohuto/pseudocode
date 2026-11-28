/*
 * XREFs of PciBus_WaitTimeForBusSettle @ 0x1C00033D8
 * Callers:
 *     PciGetDeviceD0DelayTime @ 0x1C0003344 (PciGetDeviceD0DelayTime.c)
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9EC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 *     RtlULongLongMult @ 0x1C001A02C (RtlULongLongMult.c)
 *     RtlULongLongToULong @ 0x1C001A054 (RtlULongLongToULong.c)
 */

unsigned __int64 __fastcall PciBus_WaitTimeForBusSettle(__int64 a1, unsigned int a2)
{
  int v2; // eax
  __int64 v3; // rdi
  __int64 v4; // r14
  unsigned __int64 v6; // rbx
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // rax
  NTSTATUS v10; // eax
  ULONG v11; // ecx
  NTSTATUS v12; // eax
  unsigned __int64 v13; // r9
  ULONG v14; // ecx
  ULONG pulResult; // [rsp+50h] [rbp+30h] BYREF
  ULONGLONG pullResult; // [rsp+60h] [rbp+40h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+48h] BYREF

  v2 = *(_DWORD *)(a1 + 728);
  v3 = 0LL;
  v4 = a2;
  pulResult = 0;
  v6 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( (*(_QWORD *)&v2 & 0x800000LL) != 0 )
  {
    v7 = (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() == 0;
    v8 = *(_QWORD *)(a1 + 592);
    if ( v7 )
    {
      if ( v8 )
      {
        pullResult = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(a1 + 592);
        if ( RtlULongLongMult(pullResult, 0x989680uLL, &pullResult) >= 0 && (pullResult & 0x8000000000000000uLL) == 0LL )
        {
          v12 = RtlULongLongToULong(10000 * v4, &pulResult);
          v14 = pulResult;
          if ( v12 < 0 )
            v14 = 1000000;
          if ( v13 <= v14 )
            return v14 - v13;
        }
      }
    }
    else
    {
      if ( v8 )
      {
        pullResult = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(a1 + 592);
        if ( RtlULongLongMult(pullResult, 0x989680uLL, &pullResult) >= 0 && (pullResult & 0x8000000000000000uLL) == 0LL )
          v6 = (__int64)pullResult / PerformanceFrequency.QuadPart;
      }
      else
      {
        v9 = *(_QWORD *)(a1 + 144);
        if ( !v9 || (*(_DWORD *)(v9 + 920) & 0x400000) == 0 )
          return v3;
      }
      v10 = RtlULongLongToULong(10000 * v4, &pulResult);
      v11 = pulResult;
      if ( v10 < 0 )
        v11 = 1000000;
      if ( v6 <= v11 )
        return v11 - v6;
    }
  }
  return v3;
}
