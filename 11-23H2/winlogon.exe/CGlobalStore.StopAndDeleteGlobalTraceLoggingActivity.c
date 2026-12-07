/*
 * XREFs of ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     LogonReturn
 *     UnlockReturn
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??3@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  char v18; // [rsp+38h] [rbp-D0h] BYREF
  char v19; // [rsp+39h] [rbp-CFh] BYREF
  int v20; // [rsp+3Ch] [rbp-CCh] BYREF
  int v21; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+44h] [rbp-C4h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  _DWORD v25[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  void *v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+90h] [rbp-78h]
  int v31; // [rsp+94h] [rbp-74h]
  __int64 *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  _DWORD *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  char *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  char *v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  int *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  int *v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  int *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  int *v46; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h]
  int *v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v9 = a1 + 8;
  AcquireSRWLockExclusive(a1 + 8);
  Ptr = (char *)a1[41].Ptr;
  if ( Ptr )
  {
    v15 = 0;
    *(_DWORD *)Ptr = 2;
    if ( (unsigned int)dword_1400DE788 > 5
      && (qword_1400DE798 & 0x400000000000LL) != 0
      && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
    {
      v20 = a9;
      v21 = a8;
      v22 = a7;
      v23 = a6;
      v24 = a5;
      v48 = &v20;
      v46 = &v21;
      v44 = &v22;
      v42 = &v23;
      v40 = &v24;
      v38 = &v18;
      v36 = &v19;
      v34 = v25;
      v32 = &v26;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = (ULONGLONG)EventInformation;
      EventDescriptor.Keyword = 0x400000000000LL;
      v18 = a4;
      v19 = a3;
      v25[0] = a2;
      v26 = 0x1000000LL;
      v49 = 4LL;
      v47 = 4LL;
      v45 = 4LL;
      v43 = 4LL;
      v41 = 4LL;
      v39 = 1LL;
      v37 = 1LL;
      v35 = 4LL;
      v33 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)EventInformation;
      v29 = &unk_1400C5011;
      UserData.Reserved = 2;
      v30 = 157;
      v31 = 1;
      v25[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(Ptr + 8), 0LL, 0xBu, &UserData);
    }
    v16 = a1[41].Ptr;
    if ( v16 )
    {
      if ( *v16 == 1 )
      {
        *v16 = 2;
        _tlgWriteActivityAutoStop<70368744177664,5>(&dword_1400DE788, (__int64)(v16 + 2));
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
      1573LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL);
  }
  if ( v9 )
  {
    ReleaseSRWLockExclusive(v9);
  }
  return v15;
}
