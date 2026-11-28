/*
 * XREFs of ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400149D4
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140004DFC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400145E0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140019F84 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14001A268 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ??3@YAXPEAX@Z @ 0x14003BCFC (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1400831E8 (--$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePollingUnderLock(CUser *this)
{
  int v2; // esi
  char *v3; // rbx
  int v4; // eax
  _DWORD v5[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v6; // [rsp+40h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-9h] BYREF
  void *UserData; // [rsp+58h] [rbp+7h] BYREF
  int v9; // [rsp+60h] [rbp+Fh]
  int v10; // [rsp+64h] [rbp+13h]
  void *v11; // [rsp+68h] [rbp+17h]
  int v12; // [rsp+70h] [rbp+1Fh]
  int v13; // [rsp+74h] [rbp+23h]
  __int64 *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  _DWORD *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]

  v2 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 189LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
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
        190LL,
        &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
        (unsigned int)v4);
    }
    *((_DWORD *)this + 134) = 0;
  }
  v3 = (char *)Block;
  if ( Block )
  {
    *(_DWORD *)Block = 2;
    if ( (unsigned int)dword_1400C6190 > 4 )
    {
      v19 = 0;
      v16 = 0;
      EventDescriptor.Keyword = 0LL;
      v17 = v5;
      v18 = 4;
      v14 = &v6;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = off_1400C6198;
      v5[0] = v2;
      v6 = 0x1000000LL;
      v15 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v9 = *(unsigned __int16 *)off_1400C6198;
      v11 = &unk_1400AECB6;
      v10 = 2;
      v12 = 67;
      v13 = 1;
      v5[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v3 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v3 = (char *)Block;
    }
    if ( v3 )
    {
      if ( *(_DWORD *)v3 == 1 )
      {
        *(_DWORD *)v3 = 2;
        _tlgWriteActivityAutoStop<0,4>(&dword_1400C6190, v3 + 8);
      }
      *(_DWORD *)v3 = 3;
      operator delete(v3);
    }
    Block = 0LL;
  }
  *((_DWORD *)this + 135) = 0;
}
