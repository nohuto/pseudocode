/*
 * XREFs of PciBus_WaitTimeForBusSettle @ 0x1C000962C
 * Callers:
 *     PciGetDeviceD0DelayTime @ 0x1C000EAF4 (PciGetDeviceD0DelayTime.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciBus_WaitTimeForBusSettle(__int64 a1, unsigned int a2)
{
  int v2; // eax
  __int64 v3; // rbx
  __int64 v4; // rsi
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned int v9; // ecx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 728);
  v3 = 0LL;
  v4 = a2;
  PerformanceFrequency.QuadPart = 0LL;
  if ( (*(_QWORD *)&v2 & 0x800000LL) != 0 )
  {
    if ( *(_QWORD *)(a1 + 592) )
    {
      v6 = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(a1 + 592);
      v7 = 10000000 * v6;
      if ( is_mul_ok(v6, 0x989680uLL) && v7 >= 0 )
      {
        v8 = v7 / PerformanceFrequency.QuadPart;
        v9 = 1000000;
        if ( (unsigned __int64)(10000 * v4) <= 0xFFFFFFFF )
          v9 = 10000 * v4;
        if ( v8 <= v9 )
          return v9 - v8;
      }
    }
  }
  return v3;
}
