/*
 * XREFs of ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ
 *     ?LogoffCleanup@CUser@@QEAAXXZ
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??3@YAXPEAX@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall CUser::StopUserPresencePollingUnderLock(CUser *this)
{
  int v2; // esi
  char *v3; // rbx
  int v4; // eax
  _DWORD v5[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v6; // [rsp+40h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+7h] BYREF
  void *v9; // [rsp+68h] [rbp+17h]
  int v10; // [rsp+70h] [rbp+1Fh]
  int v11; // [rsp+74h] [rbp+23h]
  __int64 *v12; // [rsp+78h] [rbp+27h]
  int v13; // [rsp+80h] [rbp+2Fh]
  int v14; // [rsp+84h] [rbp+33h]
  _DWORD *v15; // [rsp+88h] [rbp+37h]
  int v16; // [rsp+90h] [rbp+3Fh]
  int v17; // [rsp+94h] [rbp+43h]

  v2 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBDu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  if ( *((_QWORD *)this + 71) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 71) = 0LL;
  }
  if ( *((_QWORD *)this + 74) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 74) = 0LL;
  }
  *((_DWORD *)this + 140) = 0;
  *((_QWORD *)this + 69) = 0LL;
  if ( *((_DWORD *)this + 134) )
  {
    v4 = NaDynamicLockStop();
    v2 = v4;
    if ( v4 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBEu,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        v4);
    }
    *((_DWORD *)this + 134) = 0;
  }
  v3 = (char *)Block;
  if ( Block )
  {
    *(_DWORD *)Block = 2;
    if ( (unsigned int)dword_1400DE788 > 4 )
    {
      v17 = 0;
      v14 = 0;
      EventDescriptor.Keyword = 0LL;
      v15 = v5;
      v16 = 4;
      v12 = &v6;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData.Ptr = (ULONGLONG)EventInformation;
      v5[0] = v2;
      v6 = 0x1000000LL;
      v13 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)EventInformation;
      v9 = &unk_1400C6B1A;
      UserData.Reserved = 2;
      v10 = 67;
      v11 = 1;
      v5[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v3 + 8), 0LL, 4u, &UserData);
      v3 = (char *)Block;
    }
    if ( v3 )
    {
      if ( *(_DWORD *)v3 == 1 )
      {
        *(_DWORD *)v3 = 2;
        _tlgWriteActivityAutoStop<0,4>(&dword_1400DE788, (const GUID *)(v3 + 8));
      }
      *(_DWORD *)v3 = 3;
      operator delete(v3);
    }
    Block = 0LL;
  }
  *((_DWORD *)this + 135) = 0;
}
