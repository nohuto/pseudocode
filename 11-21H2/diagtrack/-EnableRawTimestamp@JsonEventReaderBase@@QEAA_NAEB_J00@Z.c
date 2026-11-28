/*
 * XREFs of ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x18007FC3C
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007FCA8 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x18026C1F0 (-SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z.c)
 *     ?SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z @ 0x18026C210 (-SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z.c)
 * Callees:
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18007FBF4 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x180170E88 (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 */

bool __fastcall JsonEventReaderBase::EnableRawTimestamp(
        JsonEventReaderBase *this,
        __int64 *a2,
        unsigned __int64 *a3,
        const __int64 *a4)
{
  __int64 v4; // rdx
  bool result; // al
  unsigned __int64 v9; // rcx
  unsigned __int8 *v10; // [rsp+20h] [rbp-8h]

  v4 = *a2;
  result = 0;
  if ( v4 > 0 )
  {
    if ( v4 != *((_QWORD *)this + 1) )
    {
      *((_QWORD *)this + 1) = v4;
      utl::_ScalePrecompute(this, v4, (unsigned __int64)this + 24, (unsigned __int64 *)this + 4, v10);
    }
    v9 = *a4 - utl::_ScaleCompute(*a3, *((_QWORD *)this + 3), *((_BYTE *)this + 32));
    result = 1;
    *((_QWORD *)this + 2) = v9;
  }
  return result;
}
