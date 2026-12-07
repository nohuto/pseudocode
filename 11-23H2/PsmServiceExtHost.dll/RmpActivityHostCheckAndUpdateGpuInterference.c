/*
 * XREFs of ?RmpActivityHostCheckAndUpdateGpuInterference@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 * Callers:
 *     ?RmpGpuMonitorTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?RmpActivityHostCheckQueueWork@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostIsGpuInterfering@@YAJPEAU_RM_ACTIVITY_HOST@@PEAE@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall RmpActivityHostCheckAndUpdateGpuInterference(_RTL_SRWLOCK *a1, int a2)
{
  PVOID Ptr; // rax
  int IsGpuInterfering; // edi
  PVOID v5; // rax
  unsigned __int8 v7[8]; // [rsp+30h] [rbp-50h] BYREF
  PVOID v8; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-40h] BYREF
  PVOID *v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+6Ch] [rbp-14h]

  if ( ((__int64)a1[158].Ptr & 1) != 0 )
  {
    if ( !a2 )
    {
      if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
      {
        Ptr = a1[4].Ptr;
        v12 = 0;
        v8 = Ptr;
        v11 = 8;
        v10 = &v8;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1800DB1E0,
          (unsigned __int8 *)dword_1800C5997,
          0LL,
          0LL,
          3u,
          &v9);
      }
      LODWORD(a1[158].Ptr) &= ~1u;
    }
LABEL_13:
    IsGpuInterfering = 0;
    goto LABEL_14;
  }
  IsGpuInterfering = RmpActivityHostIsGpuInterfering((struct _RM_ACTIVITY_HOST *)a1, v7);
  if ( IsGpuInterfering >= 0 )
  {
    if ( v7[0] )
    {
      if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
      {
        v5 = a1[4].Ptr;
        v12 = 0;
        v8 = v5;
        v11 = 8;
        v10 = &v8;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1800DB1E0,
          (unsigned __int8 *)dword_1800C588A,
          0LL,
          0LL,
          3u,
          &v9);
      }
      LODWORD(a1[158].Ptr) |= 1u;
    }
    goto LABEL_13;
  }
LABEL_14:
  RmpActivityHostCheckQueueWork(a1);
  return (unsigned int)IsGpuInterfering;
}
