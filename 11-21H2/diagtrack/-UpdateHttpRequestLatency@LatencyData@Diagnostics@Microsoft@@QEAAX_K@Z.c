/*
 * XREFs of ?UpdateHttpRequestLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18005C580
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18005B7CC (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::LatencyData::UpdateHttpRequestLatency(
        Microsoft::Diagnostics::LatencyData *this,
        __int64 a2)
{
  double v4; // xmm0_8

  std::_Mutex_base::lock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
  ++*((_QWORD *)this + 14);
  if ( a2 < 0 )
    v4 = (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1)) + (double)(int)(a2 & 1 | ((unsigned __int64)a2 >> 1));
  else
    v4 = (double)(int)a2;
  *((double *)this + 16) = v4 / 60000.0 + *((double *)this + 16);
  _Mtx_unlock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
}
