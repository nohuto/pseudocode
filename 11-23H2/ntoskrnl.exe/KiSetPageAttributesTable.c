/*
 * XREFs of KiSetPageAttributesTable
 * Callers:
 *     KeRestoreProcessorSpecificFeatures
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 *     KeFlushCurrentTbImmediately
 *     KiRemoveSystemWorkPriorityKick
 */

void KiSetPageAttributesTable()
{
  int v0; // r8d
  volatile signed __int32 *SchedulerAssist; // rcx
  bool v2; // di
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v9; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned __int64 v12; // [rsp+20h] [rbp-28h]
  unsigned __int64 v13; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+40h] [rbp-8h]

  v0 = 0;
  v12 = 0x7010600070106LL;
  _disable();
  SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  v2 = (v14 & 0x200) != 0;
  v3 = __readmsr(0x277u);
  v4 = (unsigned __int64)HIDWORD(v3) << 32;
  v5 = 0LL;
  v13 = v3;
  v6 = 0LL;
  do
  {
    LOBYTE(v4) = *((_BYTE *)&v13 + v6);
    if ( (_BYTE)v4 == 6 )
    {
      if ( *((_BYTE *)&v12 + v6) != 6 )
      {
        v7 = 2;
LABEL_17:
        __wbinvd();
        goto LABEL_14;
      }
    }
    else if ( (_BYTE)v4 != *((_BYTE *)&v12 + v6) )
    {
      v0 |= 1u;
    }
    v5 = (unsigned int)(v5 + 1);
    ++v6;
  }
  while ( (unsigned int)v5 < 8 );
  if ( !v0 )
  {
    goto LABEL_9;
  }
  v7 = v0 & 2;
  if ( (v0 & 2) != 0 )
  {
    goto LABEL_17;
  }
LABEL_14:
  KeFlushCurrentTbImmediately(v5, v4);
  __writemsr(0x277u, v12);
  if ( v7 )
  {
    __wbinvd();
  }
  KeFlushCurrentTbImmediately(631LL, HIDWORD(v12));
LABEL_9:
  if ( v2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v9 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v9 )
    {
      _m_prefetchw(v9);
      v10 = *v9;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(v9, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
