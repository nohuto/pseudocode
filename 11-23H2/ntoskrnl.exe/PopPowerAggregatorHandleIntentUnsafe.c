/*
 * XREFs of PopPowerAggregatorHandleIntentUnsafe
 * Callers:
 *     PopPowerAggregatorForceSessionSwitch
 *     PopPowerAggregatorHandleIntent
 *     PopPowerAggregatorNotifySuspendResume
 * Callees:
 *     _guard_dispatch_icall
 *     PopPowerAggregatorHandleActiveIntent
 *     PopPowerAggregatorHandleDirectedDripsIntent
 *     PopPowerAggregatorHandleModernStandbyIntent
 *     PopPowerAggregatorHandleResumeIntent
 *     PopPowerAggregatorHandleSuspendIntent
 *     PopPowerAggregatorHandleSystemTransitionEndIntent
 *     PopPowerAggregatorHandleSystemTransitionIntent
 *     PopPowerAggregatorHandleSystemTransitionStartIntent
 *     PopPowerAggregatorRecordIntent
 *     PopPowerAggregatorScheduleWorker
 */

__int64 __fastcall PopPowerAggregatorHandleIntentUnsafe(__int64 a1, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v8)(__int64 *, __m128i *, _QWORD, _DWORD *); // rax
  int v9; // ebx
  bool v11; // zf
  __m128i v12; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v13[24]; // [rsp+58h] [rbp+7h]
  _OWORD v14[2]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+90h] [rbp+3Fh]

  v6 = (int)a1;
  v14[0] = xmmword_140C3AAD0;
  *(_QWORD *)v13 = ++PopPowerAggregatorContext;
  v15 = qword_140C3AAF0;
  v12.m128i_i32[0] = 5;
  v12.m128i_i64[1] = a4;
  v12.m128i_i32[1] = a1;
  *(_OWORD *)&v13[8] = 0LL;
  v14[1] = xmmword_140C3AAE0;
  if ( (unsigned int)(a1 - 1) > 9
    || a3 > 2
    || (a1 = (__int64)PopPowerAggregatorIntentHandlers,
        (v8 = (__int64 (__fastcall *)(__int64 *, __m128i *, _QWORD, _DWORD *))PopPowerAggregatorIntentHandlers[v6]) == 0LL) )
  {
    v9 = -1073741811;
    goto LABEL_12;
  }
  v9 = v8(&PopPowerAggregatorContext, &v12, (unsigned int)v6, a2);
  if ( v9 >= 0 )
  {
    a1 = (unsigned int)_mm_cvtsi128_si32(v12);
    xmmword_140C3AAD0 = (__int128)v12;
    qword_140C3AAF0 = *(_QWORD *)&v13[16];
    xmmword_140C3AAE0 = *(_OWORD *)v13;
    if ( (_DWORD)a1 )
    {
      a1 = (unsigned int)(a1 - 1);
      if ( !(_DWORD)a1 )
      {
        if ( (_DWORD)xmmword_140C3AAF8 != 1 )
        {
LABEL_9:
          v9 = 259;
          PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
          goto LABEL_12;
        }
        v11 = *((_QWORD *)&xmmword_140C3AAF8 + 1) == *(_QWORD *)v13;
LABEL_14:
        if ( v11 )
        {
LABEL_11:
          v9 = 0;
          goto LABEL_12;
        }
        goto LABEL_9;
      }
      a1 = (unsigned int)(a1 - 1);
      if ( (_DWORD)a1 )
      {
        if ( (_DWORD)a1 == 1 && (_DWORD)xmmword_140C3AAF8 == 5 )
        {
          goto LABEL_11;
        }
        goto LABEL_9;
      }
    }
    v11 = (xmmword_140C3AAF8 & 0xFFFFFFFD) == 0;
    goto LABEL_14;
  }
LABEL_12:
  PopPowerAggregatorRecordIntent(a1, v6, a2, a3, a4, v14, &v12, v9);
  return (unsigned int)v9;
}
