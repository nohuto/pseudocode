/*
 * XREFs of ?SetPDCIdleResiliencyEngaged@DXGGLOBAL@@QEAAXH@Z
 * Callers:
 *     ?PDCIdleResiliencyEngagedCallBackFn@@YAJPEBU_GUID@@PEAXK1@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddD0LagTimeToLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ResetDAM@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?Start@TimeInterval@DripsBlockerTrackingHelper@@QEAAXXZ
 *     ?Stop@TimeInterval@DripsBlockerTrackingHelper@@QEAA_KXZ
 */

void __fastcall DXGGLOBAL::SetPDCIdleResiliencyEngaged(LARGE_INTEGER *this, int a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (struct DXGFASTMUTEX *const)&this[266], 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  if ( a2 )
  {
    DripsBlockerTrackingHelper::TimeInterval::Start(this + 38047);
  }
  else
  {
    DripsBlockerTrackingHelper::AddD0LagTimeToLastActiveEntry((DripsBlockerTrackingHelper *)&this[287]);
    DripsBlockerTrackingHelper::TimeInterval::Stop((DripsBlockerTrackingHelper::TimeInterval *)&this[38047]);
  }
  DripsBlockerTrackingHelper::ResetDAM((DripsBlockerTrackingHelper *)&this[287]);
  if ( v4[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v4);
  }
}
