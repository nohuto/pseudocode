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
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_1be253ce3db13df32524f90bb61ab315_Traceguids, this);
  }
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
}
