/*
 * XREFs of RtlpFcWriteHighLowHigh
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerStartBootPhase
 *     CmFcManagerStartRuntimePhase
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall RtlpFcWriteHighLowHigh(__int64 a1, __int64 a2)
{
  volatile signed __int32 *SchedulerAssist; // r9
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v4; // r8
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int16 v7; // [rsp+20h] [rbp-8h]

  _disable();
  SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  *(_DWORD *)(a1 + 8) = HIDWORD(a2);
  *(_QWORD *)a1 = a2;
  if ( (v7 & 0x200) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v4 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v4 )
    {
      _m_prefetchw(v4);
      v5 = *v4;
      do
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v4, v5 & 0xFFDFFFFF, v5);
      }
      while ( v6 != v5 );
      if ( (v5 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
