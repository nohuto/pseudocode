/*
 * XREFs of ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F80
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004360 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005A00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140012FA0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140022E10 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023ED0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     UnlockReturn @ 0x14008434C (UnlockReturn.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400861D0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008DC00 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     LogonReturn @ 0x14009D9DC (LogonReturn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX@Z @ 0x140042760 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x14007DA78 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
        RTL_SRWLOCK *a1,
        int a2,
        char a3,
        char a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  RTL_SRWLOCK *v9; // r14
  char *Ptr; // r8
  unsigned int v15; // esi
  _DWORD *v16; // rbx
  int UserDataCount; // [rsp+28h] [rbp-E0h]
  char v19; // [rsp+38h] [rbp-D0h] BYREF
  char v20; // [rsp+39h] [rbp-CFh] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  int v24; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+4Ch] [rbp-BCh] BYREF
  _DWORD v26[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  PVOID UserData; // [rsp+78h] [rbp-90h] BYREF
  int v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+84h] [rbp-84h]
  void *v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  __int64 *v35; // [rsp+98h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-68h]
  _DWORD *v37; // [rsp+A8h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-58h]
  char *v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  char *v41; // [rsp+C8h] [rbp-40h]
  __int64 v42; // [rsp+D0h] [rbp-38h]
  int *v43; // [rsp+D8h] [rbp-30h]
  __int64 v44; // [rsp+E0h] [rbp-28h]
  int *v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  int *v47; // [rsp+F8h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp-8h]
  int *v49; // [rsp+108h] [rbp+0h]
  __int64 v50; // [rsp+110h] [rbp+8h]
  int *v51; // [rsp+118h] [rbp+10h]
  __int64 v52; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v9 = a1 + 8;
  AcquireSRWLockExclusive(a1 + 8);
  Ptr = (char *)a1[41].Ptr;
  if ( Ptr )
  {
    v15 = 0;
    *(_DWORD *)Ptr = 2;
    if ( (unsigned int)dword_1400DD788 > 5
      && (qword_1400DD798 & 0x400000000000LL) != 0
      && (qword_1400DD7A0 & 0x400000000000LL) == qword_1400DD7A0 )
    {
      v21 = a9;
      v22 = a8;
      v23 = a7;
      v24 = a6;
      v25 = a5;
      v51 = &v21;
      v49 = &v22;
      v47 = &v23;
      v45 = &v24;
      v43 = &v25;
      v41 = &v19;
      v39 = &v20;
      v37 = v26;
      v35 = &v27;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = EventInformation;
      EventDescriptor.Keyword = 0x400000000000LL;
      v19 = a4;
      v20 = a3;
      v26[0] = a2;
      v27 = 0x1000000LL;
      v52 = 4LL;
      v50 = 4LL;
      v48 = 4LL;
      v46 = 4LL;
      v44 = 4LL;
      v42 = 1LL;
      v40 = 1LL;
      v38 = 4LL;
      v36 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v30 = *(unsigned __int16 *)EventInformation;
      v32 = &unk_1400C3FC1;
      v31 = 2;
      v33 = 157;
      v34 = 1;
      v26[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        RegHandle,
        &EventDescriptor,
        (LPCGUID)(Ptr + 8),
        0LL,
        0xBu,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    v16 = a1[41].Ptr;
    if ( v16 )
    {
      if ( *v16 == 1 )
      {
        *v16 = 2;
        _tlgWriteActivityAutoStop<70368744177664,5>(&dword_1400DD788, v16 + 2);
      }
      *v16 = 3;
      operator delete(v16);
    }
    a1[41].Ptr = 0LL;
  }
  else
  {
    v15 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x625,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL,
      UserDataCount);
  }
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  return v15;
}
