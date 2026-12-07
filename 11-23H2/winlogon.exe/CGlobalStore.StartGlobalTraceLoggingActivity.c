/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall CGlobalStore::StartGlobalTraceLoggingActivity(RTL_SRWLOCK *a1, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  _BYTE *v5; // rax
  unsigned int v6; // esi
  __int64 v7; // r14
  const GUID *v8; // r12
  _DWORD *Ptr; // rax
  int v10; // ecx
  const GUID *v11; // rax
  ULONGLONG v12; // rdx
  unsigned int v14; // edi
  __int64 v15; // rdx
  char v16; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v17[3]; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v18; // [rsp+48h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-29h] BYREF
  void *v21; // [rsp+78h] [rbp-19h]
  int v22; // [rsp+80h] [rbp-11h]
  int v23; // [rsp+84h] [rbp-Dh]
  __int64 *v24; // [rsp+88h] [rbp-9h]
  __int64 v25; // [rsp+90h] [rbp-1h]
  _DWORD *v26; // [rsp+98h] [rbp+7h]
  __int64 v27; // [rsp+A0h] [rbp+Fh]
  char *v28; // [rsp+A8h] [rbp+17h]
  __int64 v29; // [rsp+B0h] [rbp+1Fh]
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
      v15,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)v14);
    v6 = v14;
    goto LABEL_12;
  }
  v5 = operator new(0x28uLL);
  v6 = 0;
  v7 = (__int64)v5;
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
  if ( (unsigned int)dword_1400DE788 > 5 && tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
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
  if ( (unsigned int)dword_1400DE788 > 5
    && (qword_1400DE798 & 0x400000000000LL) != 0
    && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
  {
    Ptr = a1[40].Ptr;
    v16 = a2;
    if ( Ptr )
    {
      v10 = Ptr[22];
    }
    else
    {
      v10 = -1;
    }
    v17[0] = v10;
    v18 = 0x1000000LL;
    v11 = (const GUID *)_TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(v7);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v28 = &v16;
    EventDescriptor.Keyword = v12;
    v26 = v17;
    v29 = 1LL;
    v24 = &v18;
    UserData.Ptr = (ULONGLONG)EventInformation;
    v27 = 4LL;
    v25 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)EventInformation;
    v21 = &unk_1400C50BA;
    UserData.Reserved = 2;
    v22 = 74;
    v23 = 1;
    v17[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, v8, v11, 5u, &UserData);
  }
LABEL_12:
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return v6;
}
