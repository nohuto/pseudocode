/*
 * XREFs of ??1CMeterControlBase@@MEAA@XZ
 * Callers:
 *     ??1CMeterHardware@@EEAA@XZ
 *     ??1CMeterSoftware@@EEAA@XZ
 *     ??_GCMeterControlBase@@MEAAPEAXI@Z
 * Callees:
 *     WPP_SF_q
 */

void __fastcall CMeterControlBase::~CMeterControlBase(CMeterControlBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CMeterControlBase::`vftable';
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_1be253ce3db13df32524f90bb61ab315_Traceguids, this);
  }
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
}
