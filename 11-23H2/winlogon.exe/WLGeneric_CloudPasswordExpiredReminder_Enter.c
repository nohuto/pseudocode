/*
 * XREFs of ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall WLGeneric_CloudPasswordExpiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  int v3; // ebx
  NTSTATUS PwdResetInfo; // eax
  int v5; // eax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 *v12; // [rsp+48h] [rbp-30h] BYREF
  struct _FILETIME v13; // [rsp+50h] [rbp-28h] BYREF
  GUID v14; // [rsp+58h] [rbp-20h] BYREF

  v10 = -1;
  v1 = *((_QWORD *)a1 + 1);
  v13 = 0LL;
  v12 = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x108u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)(v1 + 32) )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(*(CUser **)(v1 + 32), &v13, &v12);
    v5 = RtlNtStatusToDosError(PwdResetInfo);
    v3 = v5;
    LODWORD(v9) = v5;
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_21;
      }
      v7 = 266;
    }
    else
    {
      v5 = WlRemindersDisplay(10, (unsigned __int16 *)&v10, v12, 0);
      v3 = v5;
      LODWORD(v9) = v5;
      if ( !v5 )
      {
        goto LABEL_21;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_21;
      }
      v7 = 267;
    }
    WPP_SF_D(v6->Logger, v7, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v5);
    goto LABEL_21;
  }
  v3 = 1168;
  LODWORD(v9) = 1168;
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x1000) != 0 && v2->Level >= 2u )
  {
    WPP_SF_(v2->Logger, 0x109u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
LABEL_21:
  WLGetTSActivityId(&v14);
  if ( (unsigned int)dword_1400DE788 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
    {
      HIDWORD(v9) = v3;
      v11 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v8,
        byte_1400C5AB8,
        &v14,
        0LL,
        (__int64)&v11,
        (__int64)&v9 + 4,
        v9);
    }
  }
}
