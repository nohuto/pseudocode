/*
 * XREFs of ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008D780
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1400890B8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400914F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14009B060 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 */

void __fastcall WLGeneric_CloudPasswordExpiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  CUser *v2; // rcx
  ULONG v3; // ebx
  NTSTATUS PwdResetInfo; // eax
  CUser *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG v8; // [rsp+34h] [rbp-44h] BYREF
  int v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-30h] BYREF
  struct _FILETIME v12; // [rsp+50h] [rbp-28h] BYREF
  GUID v13; // [rsp+58h] [rbp-20h] BYREF

  v9 = -1;
  v1 = *((_QWORD *)a1 + 1);
  v12 = 0LL;
  v11 = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 264LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)(v1 + 32) )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(*(CUser **)(v1 + 32), &v12, &v11);
    v3 = RtlNtStatusToDosError(PwdResetInfo);
    if ( v3 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v6 = 266LL;
    }
    else
    {
      v3 = WlRemindersDisplay(10LL, &v9, v11, 0LL);
      if ( !v3 )
        goto LABEL_21;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v6 = 267LL;
    }
    WPP_SF_D(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    goto LABEL_21;
  }
  v3 = 1168;
  if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 2u )
    WPP_SF_(*((_QWORD *)v2 + 2), 265LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
LABEL_21:
  WLGetTSActivityId(&v13);
  if ( (unsigned int)dword_1400DD788 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400DD788, 0x400000000000LL) )
    {
      v8 = v3;
      v10 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v7,
        byte_1400C4A68,
        &v13,
        0LL,
        (__int64)&v10,
        (__int64)&v8);
    }
  }
}
