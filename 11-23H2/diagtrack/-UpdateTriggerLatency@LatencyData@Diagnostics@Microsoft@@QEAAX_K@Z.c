/*
 * XREFs of ?UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800DB660
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017F360 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::LatencyData::UpdateTriggerLatency(
        Microsoft::Diagnostics::LatencyData *this,
        __int64 a2)
{
  unsigned __int64 v4; // rdx
  double i; // xmm6_8
  __int64 v6; // rcx
  double v7; // xmm0_8
  double v8; // xmm6_8
  int v9; // eax
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp+8h] BYREF

  QueryPerformanceCounter(&PerformanceCount);
  v4 = PerformanceCount.QuadPart - a2;
  if ( PerformanceCount.QuadPart - a2 < 0 )
    goto LABEL_8;
  for ( i = (double)(int)v4; ; i = (double)(int)(v4 & 1 | (v4 >> 1)) + (double)(int)(v4 & 1 | (v4 >> 1)) )
  {
    v6 = 60LL * *(_QWORD *)this;
    v7 = v6 < 0 ? (double)(int)((unsigned __int64)v6 >> 1) + (double)(int)((unsigned __int64)v6 >> 1) : (double)(int)v6;
    v8 = i / v7;
    v9 = _Mtx_lock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
    if ( !v9 )
      break;
    std::_Throw_C_error(v9);
    __debugbreak();
LABEL_8:
    ;
  }
  ++*((_QWORD *)this + 13);
  *((double *)this + 15) = v8 + *((double *)this + 15);
  _Mtx_unlock((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
}
