/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140032960
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400033B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011890 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012AF0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x14004276C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x14004C144 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingActivity@$1-g_WinlogonProvider@@3QEBU_tlgP.c)
 */

__int64 __fastcall CGlobalStore::StartGlobalTraceLoggingActivity(RTL_SRWLOCK *a1, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  _BYTE *v5; // rax
  unsigned int v6; // esi
  _BYTE *v7; // r14
  const GUID *v8; // r12
  _DWORD *Ptr; // rax
  int v10; // ecx
  const GUID *v11; // rax
  ULONGLONG v12; // rdx
  unsigned int v14; // edi
  __int64 v15; // rdx
  int UserDataCount; // [rsp+28h] [rbp-69h]
  char v17; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v18[3]; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v19; // [rsp+48h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-41h] BYREF
  PVOID v21; // [rsp+68h] [rbp-29h] BYREF
  int v22; // [rsp+70h] [rbp-21h]
  int v23; // [rsp+74h] [rbp-1Dh]
  void *v24; // [rsp+78h] [rbp-19h]
  int v25; // [rsp+80h] [rbp-11h]
  int v26; // [rsp+84h] [rbp-Dh]
  __int64 *v27; // [rsp+88h] [rbp-9h]
  __int64 v28; // [rsp+90h] [rbp-1h]
  _DWORD *v29; // [rsp+98h] [rbp+7h]
  __int64 v30; // [rsp+A0h] [rbp+Fh]
  char *v31; // [rsp+A8h] [rbp+17h]
  __int64 v32; // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v2 = a1 + 8;
  AcquireSRWLockExclusive(a1 + 8);
  if ( a1[41].Ptr )
  {
    v14 = -2147418113;
    v15 = 1546LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)v14,
      UserDataCount);
    v6 = v14;
    goto LABEL_12;
  }
  v5 = operator new(0x28uLL);
  v6 = 0;
  v7 = v5;
  if ( !v5 )
  {
    a1[41].Ptr = 0LL;
    v15 = 1548LL;
    v14 = -2147024882;
    goto LABEL_16;
  }
  *(_DWORD *)v5 = 0;
  v5[4] = 0;
  a1[41].Ptr = v5;
  if ( (unsigned int)dword_1400DD788 > 5 && tlgKeywordOn((__int64)&dword_1400DD788, 0x400000000000LL) )
  {
    v8 = (const GUID *)(v7 + 8);
    EtwEventActivityIdControl(3u, (LPGUID)(v7 + 8));
  }
  else
  {
    v8 = (const GUID *)(v7 + 8);
    *(_OWORD *)(v7 + 8) = 0LL;
  }
  *(_DWORD *)v7 = 1;
  if ( (unsigned int)dword_1400DD788 > 5
    && (qword_1400DD798 & 0x400000000000LL) != 0
    && (qword_1400DD7A0 & 0x400000000000LL) == qword_1400DD7A0 )
  {
    Ptr = a1[40].Ptr;
    v17 = a2;
    if ( Ptr )
      v10 = Ptr[22];
    else
      v10 = -1;
    v18[0] = v10;
    v19 = 0x1000000LL;
    v11 = (const GUID *)_TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(v7);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v31 = &v17;
    EventDescriptor.Keyword = v12;
    v29 = v18;
    v32 = 1LL;
    v27 = &v19;
    v21 = EventInformation;
    v30 = 4LL;
    v28 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v22 = *(unsigned __int16 *)EventInformation;
    v24 = &unk_1400C406A;
    v23 = 2;
    v25 = 74;
    v26 = 1;
    v18[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, v8, v11, 5u, (PEVENT_DATA_DESCRIPTOR)&v21);
  }
LABEL_12:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v6;
}
