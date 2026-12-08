/*
 * XREFs of ??1CMuteControlBase@@MEAA@XZ
 * Callers:
 *     ??1CMuteHardware@@EEAA@XZ
 *     ??1CMuteSoftware@@EEAA@XZ
 *     ??_GCMuteControlBase@@MEAAPEAXI@Z
 * Callees:
 *     WPP_SF_q
 */

void __fastcall CMuteControlBase::~CMuteControlBase(CMuteControlBase *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CMuteControlBase::`vftable';
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_b59e46f8e1d3357e5cf7fea32cbfdd1a_Traceguids, this);
  }
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    CoTaskMemFree(v3);
  }
}
