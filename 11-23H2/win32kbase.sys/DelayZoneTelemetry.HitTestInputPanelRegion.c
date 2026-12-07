/*
 * XREFs of ?HitTestInputPanelRegion@DelayZoneTelemetry@@AEAA_NUtagPOINT@@@Z
 * Callers:
 *     ?UpdatePointerAndDelayZoneInfo@DelayZoneTelemetry@@QEAAXW4CDelayZoneTelemetryContactArea@@UCDelayZonePanelTelemetryData@@PEBUtagPOINTER_INFO@@K@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     PtInRect
 */

char __fastcall DelayZoneTelemetry::HitTestInputPanelRegion(DelayZoneTelemetry *this, POINT a2)
{
  const RECT *v2; // rsi
  char v3; // bp
  const RECT *v4; // rdi
  bool v7; // zf
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rcx

  v2 = (const RECT *)((char *)this + 12288);
  v3 = 0;
  v4 = (const RECT *)*((_QWORD *)this + 1536);
  if ( v4 == (const RECT *)((char *)this + 12288) )
  {
    return 0;
  }
  do
  {
    v7 = !PtInRect(v4 + 1, a2);
    v9 = *(_QWORD **)(v8 + 8);
    if ( !v7 )
    {
      v3 = 1;
    }
    v10 = *(_QWORD *)&v4->left;
    v4 = (const RECT *)v10;
    if ( *(_QWORD *)(v10 + 8) != v8 || *v9 != v8 )
    {
      __fastfail(3u);
    }
    *v9 = v10;
    *(_QWORD *)(v10 + 8) = v9;
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v8);
  }
  while ( v4 != v2 );
  return v3;
}
