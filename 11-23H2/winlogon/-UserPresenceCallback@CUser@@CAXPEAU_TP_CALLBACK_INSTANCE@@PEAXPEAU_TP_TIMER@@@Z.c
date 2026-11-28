/*
 * XREFs of ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009DBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U4@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@645@Z @ 0x1400017D8 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@U2@U-$_.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140030094 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     WPP_SF_I @ 0x14009E638 (WPP_SF_I.c)
 */

void __fastcall CUser::UserPresenceCallback(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v3; // rbx
  int LastError; // edi
  ULONGLONG v5; // r12
  bool v7; // zf
  char *Ptr; // rbx
  int Ptr_high; // r13d
  unsigned __int64 v10; // r14
  ULONGLONG TickCount64; // r15
  CUser *v12; // rcx
  __int64 v13; // rdx
  int v14; // r13d
  unsigned __int64 v15; // r15
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  int v18; // eax
  bool v19; // cf
  unsigned __int64 v20; // rcx
  _TP_TIMER *v21; // rcx
  char v22; // [rsp+78h] [rbp-39h] BYREF
  char v23[3]; // [rsp+79h] [rbp-38h] BYREF
  int v24; // [rsp+7Ch] [rbp-35h] BYREF
  unsigned __int64 v25; // [rsp+80h] [rbp-31h] BYREF
  tagLASTINPUTINFO plii; // [rsp+88h] [rbp-29h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp-21h] BYREF
  ULONG ChangeStamp; // [rsp+98h] [rbp-19h] BYREF
  char *v29; // [rsp+A0h] [rbp-11h] BYREF
  ULONGLONG v30; // [rsp+A8h] [rbp-9h] BYREF
  unsigned __int64 v31; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+7h] BYREF
  __int128 *v33; // [rsp+C0h] [rbp+Fh] BYREF
  RTL_SRWLOCK *v34; // [rsp+C8h] [rbp+17h] BYREF
  __int128 v35; // [rsp+D0h] [rbp+1Fh] BYREF

  v3 = a2 + 66;
  LastError = 0;
  plii = 0LL;
  v5 = 0LL;
  v23[0] = 0;
  v22 = 0;
  DueTime.QuadPart = 0LL;
  AcquireSRWLockExclusive(a2 + 66);
  v7 = HIDWORD(a2[67].Ptr) == 2;
  v34 = v3;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 184LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    goto LABEL_19;
  }
  Ptr = (char *)a2[69].Ptr;
  Ptr_high = HIDWORD(a2[70].Ptr);
  v24 = LODWORD(a2[70].Ptr) + 1;
  LODWORD(a2[70].Ptr) = v24;
  v25 = (unsigned __int64)a2[68].Ptr;
  v10 = v25;
  plii.cbSize = 8;
  TickCount64 = GetTickCount64();
  if ( !GetLastInputInfo(&plii) )
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_15;
    }
    v13 = 185LL;
    goto LABEL_14;
  }
  v5 = TickCount64 - plii.dwTime;
  v17 = v25;
  if ( v5 < v25 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 186LL, v25, v25);
      v17 = v25;
    }
    LODWORD(a2[70].Ptr) = 0;
    v10 = v17 - v5;
    v23[0] = 1;
    v14 = 0;
    Ptr = (char *)(TickCount64 + v17 - v5);
    v15 = v25;
    a2[69].Ptr = Ptr;
    goto LABEL_47;
  }
  if ( Ptr_high && TickCount64 < (unsigned __int64)Ptr )
  {
    v14 = v24;
    v15 = v25;
LABEL_47:
    v21 = (_TP_TIMER *)a2[72].Ptr;
    if ( v21 )
    {
      DueTime.QuadPart = -10000LL * v10;
      TpSetTimer(v21, &DueTime, 0, 0);
    }
    goto LABEL_16;
  }
  LastError = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, a2, 0LL);
  if ( LastError >= 0 )
  {
    v18 = NaDynamicLockForceEvaluate();
    v22 = 1;
    if ( v18 < 0 )
    {
      if ( (v18 & 0x1FFF0000) == 0x70000 )
      {
        LastError = (unsigned __int16)v18;
        if ( (_WORD)v18 )
          LastError = (unsigned __int16)v18 | 0xC0070000;
      }
      else
      {
        LastError = v18;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 188LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
    }
    v14 = v24;
    v19 = TickCount64 < (unsigned __int64)Ptr;
    v15 = v25;
    if ( !v19 )
    {
      v20 = v25 * (unsigned int)(v24 + 1);
      if ( v20 > 0xDBBA0 )
        v20 = 900000LL;
      Ptr = (char *)a2[69].Ptr + v20;
      a2[69].Ptr = Ptr;
    }
    goto LABEL_47;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    goto LABEL_15;
  }
  v13 = 187LL;
LABEL_14:
  WPP_SF_l(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
LABEL_15:
  v14 = v24;
  v15 = v25;
LABEL_16:
  if ( Block )
  {
    WLGetTSActivityId(&v35);
    if ( (unsigned int)dword_1400DE788 > 4 )
    {
      v33 = &v35;
      v24 = LastError;
      v29 = Ptr;
      v30 = v5;
      LODWORD(v25) = v14;
      v31 = v15;
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v16,
        (int)&unk_1400C6B5E,
        (_DWORD)Block + 8,
        (int)&v35,
        (__int64 *)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v25,
        (__int64)&v30,
        (__int64)v23,
        (__int64)&v22,
        (__int64)&v29,
        (__int64)&v24);
    }
  }
LABEL_19:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v34);
}
