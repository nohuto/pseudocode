/*
 * XREFs of ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004288C
 * Callers:
 *     ?IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800426B0 (-IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BDEA4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(
        Microsoft::Diagnostics::EventRateMonitor *this)
{
  Microsoft::Diagnostics::EventRateMonitor *v1; // rdi
  unsigned int v2; // ebx
  unsigned int v3; // eax
  Microsoft::Diagnostics::EventRateMonitor *v4; // rdx
  unsigned int v5; // ecx

  v1 = this;
  v2 = 0;
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 208);
  v4 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v1 + 120);
  do
  {
    v5 = v2 + 1;
    if ( *(_QWORD *)v1 <= (unsigned __int64)v3 )
      v5 = v2;
    v1 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v1 + 24);
    v2 = v5;
  }
  while ( v1 != v4 );
  return v5;
}
