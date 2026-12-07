/*
 * XREFs of ?DequeueMouseEvents@CMouseProcessor@@AEAA_KPEAURawMouseEvent@1@@Z
 * Callers:
 *     ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ?_Dequeue@CMouseQueue@CMouseProcessor@@AEAAXPEAURawMouseEvent@2@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

__int64 __fastcall CMouseProcessor::DequeueMouseEvents(
        CMouseProcessor *this,
        struct CMouseProcessor::RawMouseEvent *a2)
{
  unsigned __int64 *v2; // rbx
  __int64 v5; // rsi
  __int64 v6; // r14

  v2 = (unsigned __int64 *)((char *)this + 2768);
  RIMLockExclusive((PULONG_PTR)this + 346);
  v5 = *((unsigned __int16 *)this + 1381);
  if ( *((_WORD *)this + 1381) )
  {
    v6 = *((unsigned __int16 *)this + 1381);
    do
    {
      CMouseProcessor::CMouseQueue::_Dequeue((CMouseProcessor *)((char *)this + 72), a2);
      a2 = (struct CMouseProcessor::RawMouseEvent *)((char *)a2 + 168);
      --v6;
    }
    while ( v6 );
  }
  if ( *((_WORD *)this + 1381) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6539);
  }
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
  return v5;
}
