/*
 * XREFs of KeLoadMTRR
 * Callers:
 *     HalpPostSleepMP
 *     KiLoadMTRRTarget
 * Callees:
 *     __security_check_cookie
 *     KeFlushCurrentTbImmediately
 *     KiCompareVarMtrr
 *     KiLockStepExecution
 *     KiReadFixedMtrr
 *     KiRemoveSystemWorkPriorityKick
 *     KiWriteFixedMtrr
 */

__int64 __fastcall KeLoadMTRR(__int64 a1)
{
  __int16 v2; // di
  volatile signed __int32 *SchedulerAssist; // rcx
  bool v4; // di
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // r12d
  __int64 v9; // r9
  unsigned int v10; // r10d
  _QWORD *v11; // r8
  __int64 v12; // r9
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v14; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  unsigned int v18; // edx
  _QWORD *v19; // rcx
  _QWORD v20[12]; // [rsp+20h] [rbp-98h] BYREF
  int v21; // [rsp+B0h] [rbp-8h]

  if ( byte_140C419D0 )
  {
    if ( !KiCompareVarMtrr() )
    {
      KeMtrrComparisonFailed = 1;
    }
    if ( qword_140C419E0 )
    {
      KiReadFixedMtrr(v20);
      if ( !KeGetCurrentPrcb()->Number )
      {
        v18 = 0;
        v19 = v20;
        while ( *(_QWORD *)((char *)v19 + (_BYTE *)qword_140C419E0 - (_BYTE *)v20) == *v19 )
        {
          ++v18;
          ++v19;
          if ( v18 >= 0xB )
          {
            goto LABEL_6;
          }
        }
        KeMtrrComparisonFailed = 1;
      }
    }
LABEL_6:
    v2 = v21;
    _disable();
    SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _InterlockedOr(SchedulerAssist, 0x200000u);
    }
    v4 = (v2 & 0x200) != 0;
    KiLockStepExecution(a1);
    v5 = __readcr0();
    __writecr0(v5 & 0xFFFFFFFF9FFFFFFFuLL | 0x40000000);
    __wbinvd();
    v6 = __readcr4();
    if ( (v6 & 0x80) != 0 )
    {
      __writecr4(v6 & 0xFFFFFFFFFFFFFF7FuLL);
    }
    else
    {
      KeFlushCurrentTbImmediately();
    }
    v7 = KiMtrrInfo & 0xFFFFFFFFFFFFF7FFuLL;
    __writemsr(0x2FFu, KiMtrrInfo & 0xFFFFFFFFFFFFF7FFuLL);
    v8 = 0;
    if ( (_BYTE)qword_140C419C8 )
    {
      v9 = 0LL;
      v10 = 513;
      do
      {
        v11 = qword_140C419D8;
        v12 = 2 * v9;
        __writemsr(v10 - 1, *((_QWORD *)qword_140C419D8 + v12));
        __writemsr(v10, v11[v12 + 1]);
        v9 = ++v8;
        v10 += 2;
      }
      while ( v8 < (unsigned __int64)(unsigned __int8)qword_140C419C8 );
    }
    if ( qword_140C419E0 )
    {
      KiWriteFixedMtrr((unsigned __int64 *)qword_140C419E0);
    }
    __writemsr(0x2FFu, v7 | 0x800);
    __wbinvd();
    KeFlushCurrentTbImmediately();
    __writecr0(v5);
    if ( (v6 & 0x80) != 0 )
    {
      __writecr4(v6);
    }
    KiLockStepExecution(a1);
    if ( v4 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v14 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( v14 )
      {
        _m_prefetchw(v14);
        v16 = *v14;
        do
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange(v14, v16 & 0xFFDFFFFF, v16);
        }
        while ( v17 != v16 );
        if ( (v16 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return 0LL;
}
