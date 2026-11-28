/*
 * XREFs of ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140086090
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140007C80 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@U3@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@534@Z @ 0x140083038 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$00@@U3@U1@.c)
 *     WPP_SF_I @ 0x140086CC4 (WPP_SF_I.c)
 */

void __fastcall CUser::UserPresenceCallback(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v3; // rbx
  int LastError; // edi
  ULONGLONG v5; // r13
  bool v7; // zf
  char *Ptr; // rbx
  int Ptr_high; // r15d
  unsigned __int64 v10; // r14
  ULONGLONG TickCount64; // r12
  __int64 v12; // r9
  CUser *v13; // rcx
  __int64 v14; // rdx
  int v15; // r12d
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // r8
  int v18; // eax
  int v19; // ecx
  bool v20; // cf
  unsigned __int64 v21; // rcx
  _TP_TIMER *v22; // rcx
  int v23; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-21h] BYREF
  tagLASTINPUTINFO plii; // [rsp+70h] [rbp-19h] BYREF
  LARGE_INTEGER DueTime; // [rsp+78h] [rbp-11h] BYREF
  ULONG ChangeStamp; // [rsp+80h] [rbp-9h] BYREF
  char *v28; // [rsp+88h] [rbp-1h] BYREF
  ULONGLONG v29; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int64 v30; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+A0h] [rbp+17h] BYREF
  RTL_SRWLOCK *v32; // [rsp+A8h] [rbp+1Fh] BYREF
  char v33; // [rsp+F8h] [rbp+6Fh] BYREF
  char v34; // [rsp+108h] [rbp+7Fh] BYREF

  v3 = a2 + 66;
  LastError = 0;
  plii = 0LL;
  v5 = 0LL;
  v34 = 0;
  v33 = 0;
  DueTime.QuadPart = 0LL;
  AcquireSRWLockExclusive(a2 + 66);
  v7 = HIDWORD(a2[67].Ptr) == 2;
  v32 = v3;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 184LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    }
    goto LABEL_19;
  }
  Ptr = (char *)a2[69].Ptr;
  Ptr_high = HIDWORD(a2[70].Ptr);
  v23 = LODWORD(a2[70].Ptr) + 1;
  LODWORD(a2[70].Ptr) = v23;
  v24 = (unsigned __int64)a2[68].Ptr;
  v10 = v24;
  plii.cbSize = 8;
  TickCount64 = GetTickCount64();
  if ( !GetLastInputInfo(&plii) )
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_15;
    }
    v14 = 185LL;
    goto LABEL_14;
  }
  v5 = TickCount64 - plii.dwTime;
  v17 = v24;
  if ( v5 < v24 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 186LL);
      v17 = v24;
    }
    LODWORD(a2[70].Ptr) = 0;
    v16 = v24;
    v10 = v17 - v5;
    v34 = 1;
    Ptr = (char *)(TickCount64 + v17 - v5);
    v15 = 0;
    a2[69].Ptr = Ptr;
    goto LABEL_50;
  }
  if ( Ptr_high && TickCount64 < (unsigned __int64)Ptr )
  {
    v15 = v23;
    v16 = v24;
LABEL_50:
    v22 = (_TP_TIMER *)a2[72].Ptr;
    if ( v22 )
    {
      DueTime.QuadPart = -10000LL * v10;
      TpSetTimer(v22, &DueTime, 0, 0);
    }
    goto LABEL_16;
  }
  LastError = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, a2, 0LL);
  if ( LastError >= 0 )
  {
    v18 = NaDynamicLockForceEvaluate();
    v33 = 1;
    if ( v18 < 0 )
    {
      v12 = 458752LL;
      v19 = (unsigned __int16)v18;
      if ( (v18 & 0x1FFF0000) != 0x70000 )
        v19 = v18;
      if ( v19 > 0 )
      {
        LastError = (unsigned __int16)v18 | 0xC0070000;
      }
      else if ( (v18 & 0x1FFF0000) == 0x70000 )
      {
        LastError = (unsigned __int16)v18;
      }
      else
      {
        LastError = v18;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          188LL,
          &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
          (unsigned int)LastError);
      }
    }
    v20 = TickCount64 < (unsigned __int64)Ptr;
    v16 = v24;
    v15 = v23;
    if ( !v20 )
    {
      v21 = v24 * (unsigned int)(v23 + 1);
      if ( v21 > 0xDBBA0 )
        v21 = 900000LL;
      Ptr = (char *)a2[69].Ptr + v21;
      a2[69].Ptr = Ptr;
    }
    goto LABEL_50;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    goto LABEL_15;
  }
  v14 = 187LL;
LABEL_14:
  WPP_SF_l(*((_QWORD *)v13 + 2), v14, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, (unsigned int)LastError);
LABEL_15:
  v15 = v23;
  v16 = v24;
LABEL_16:
  if ( Block && (unsigned int)dword_1400C6190 > 4 )
  {
    v23 = LastError;
    v28 = Ptr;
    v29 = v5;
    LODWORD(v24) = v15;
    v30 = v16;
    v31 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1400C6190,
      byte_1400AECFA,
      (const GUID *)((char *)Block + 8),
      v12,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v24,
      (__int64)&v29,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v28,
      (__int64)&v23);
  }
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v32);
}
