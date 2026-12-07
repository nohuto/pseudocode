/*
 * XREFs of ?RmpQoSCheckHostsSetTimer@@YAXPEAU_RM_QOS_CONTEXT@@_K@Z
 * Callers:
 *     ?RmpQoSEnableDisableForHost@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpQoSWatchdogCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?RmpQoSDisableForHostOnTimerExpiry@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpQoSGetEarliestHostInfo@@YAPEAU_RM_ACTIVITY_ENFORCEMENT_INFO@@PEAU_RM_QOS_CONTEXT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall RmpQoSCheckHostsSetTimer(struct _RM_QOS_CONTEXT *a1, unsigned __int64 a2)
{
  struct _RM_ACTIVITY_ENFORCEMENT_INFO *v4; // rax
  LARGE_INTEGER *v5; // rcx
  LARGE_INTEGER *p_DueTime; // rdx
  ULONG v7; // r9d
  _RTL_SRWLOCK *v8; // rsi
  PVOID Ptr; // [rsp+30h] [rbp-58h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-48h] BYREF
  PVOID *p_Ptr; // [rsp+60h] [rbp-28h]
  __int64 v13; // [rsp+68h] [rbp-20h]

  if ( *(struct _RM_QOS_CONTEXT **)a1 != a1 )
  {
    v4 = (struct _RM_ACTIVITY_ENFORCEMENT_INFO *)(*(_QWORD *)a1 - 88LL);
    if ( *(_QWORD *)a1 != 88LL )
    {
      do
      {
        if ( *((_QWORD *)v4 + 15) > a2 )
        {
          break;
        }
        v8 = (_RTL_SRWLOCK *)((char *)v4 - 1192);
        if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 25LL) )
        {
          Ptr = v8[4].Ptr;
          v13 = 8LL;
          p_Ptr = &Ptr;
          tlgWriteTransfer_EventWriteTransfer(
            (__int64)&dword_1800DB1E0,
            (unsigned __int8 *)dword_1800C6496,
            0LL,
            0LL,
            3u,
            &v11);
        }
        RmpQoSDisableForHostOnTimerExpiry(v8);
        v4 = RmpQoSGetEarliestHostInfo(a1);
      }
      while ( v4 );
    }
  }
  v5 = *(LARGE_INTEGER **)a1;
  if ( *(struct _RM_QOS_CONTEXT **)a1 == a1 || v5 == (LARGE_INTEGER *)88 )
  {
    v7 = 0;
    p_DueTime = 0LL;
  }
  else
  {
    p_DueTime = &DueTime;
    v7 = *((_DWORD *)a1 + 7);
    DueTime = v5[4];
  }
  TpSetTimer(*((PTP_TIMER *)a1 + 2), p_DueTime, 0, v7);
}
