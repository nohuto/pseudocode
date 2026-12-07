/*
 * XREFs of ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapSz@G@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     WLGetTSActivityId
 *     WPP_SF_l
 */

__int64 __fastcall SetShellInformation(RTL_SRWLOCK **a1, const BYTE *a2, __int64 a3)
{
  unsigned int v6; // ebx
  RTL_SRWLOCK *v7; // rdi
  char *Ptr; // r14
  RTL_SRWLOCK *v9; // rax
  __int64 Ptr_low; // rcx
  unsigned int v12; // [rsp+50h] [rbp-9h] BYREF
  int v13; // [rsp+54h] [rbp-5h] BYREF
  const BYTE *v14; // [rsp+58h] [rbp-1h] BYREF
  __int64 v15; // [rsp+60h] [rbp+7h] BYREF
  GUID *v16; // [rsp+68h] [rbp+Fh] BYREF
  GUID v17; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v6 = 0;
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v6 = UMgrSetShellInformation(a3);
    if ( (v6 & 0x1FFF0000) == 0x70000 )
    {
      v6 = (unsigned __int16)v6;
    }
    if ( v6
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x120u,
        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        v6);
    }
    v7 = *a1 + 8;
    AcquireSRWLockShared(v7);
    Ptr = (char *)(*a1)[41].Ptr;
    if ( Ptr )
    {
      WLGetTSActivityId(&v17);
      if ( (unsigned int)dword_1400DE788 > 5
        && (qword_1400DE798 & 0x400000000000LL) != 0
        && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
      {
        v9 = a1[2];
        v12 = v6;
        v14 = a2;
        Ptr_low = LODWORD(v9[11].Ptr);
        v16 = &v17;
        v13 = Ptr_low;
        v15 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          Ptr_low,
          byte_1400C5A14,
          (const GUID *)(Ptr + 8),
          &v17,
          (__int64 *)&v16,
          (__int64)&v15,
          (__int64)&v13,
          (__int64)&v12,
          &v14);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1598LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
        (const char *)0x8000FFFFLL);
    }
    if ( v7 )
    {
      ReleaseSRWLockShared(v7);
    }
  }
  return v6;
}
