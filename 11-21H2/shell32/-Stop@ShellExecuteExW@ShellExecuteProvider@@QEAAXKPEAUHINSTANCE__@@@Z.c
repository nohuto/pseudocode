/*
 * XREFs of ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x1800A8198
 * Callers:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800118B0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006A6B8 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x1800A8580 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644543@Z @ 0x18020F77C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18020F77C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellExecuteProvider::ShellExecuteExW::Stop(
        ShellExecuteProvider::ShellExecuteExW *this,
        int a2,
        RTL_SRWLOCK *a3)
{
  int *v6; // rax
  int v7; // ecx
  PSRWLOCK v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // r8
  int *v11; // rsi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  int v14; // [rsp+D0h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+D4h] [rbp-7Ch] BYREF
  int v16; // [rsp+D8h] [rbp-78h] BYREF
  unsigned int v17; // [rsp+DCh] [rbp-74h] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-70h] BYREF
  int v19; // [rsp+E8h] [rbp-68h] BYREF
  int v20; // [rsp+ECh] [rbp-64h] BYREF
  int v21; // [rsp+F0h] [rbp-60h] BYREF
  int v22; // [rsp+F4h] [rbp-5Ch] BYREF
  int v23; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+100h] [rbp-50h] BYREF
  __int64 v25; // [rsp+108h] [rbp-48h] BYREF
  __int64 v26; // [rsp+110h] [rbp-40h] BYREF
  __int64 v27; // [rsp+118h] [rbp-38h] BYREF
  __int64 v28; // [rsp+120h] [rbp-30h] BYREF
  __int64 v29; // [rsp+128h] [rbp-28h] BYREF
  __int64 v30; // [rsp+130h] [rbp-20h] BYREF
  __int64 v31; // [rsp+138h] [rbp-18h] BYREF
  __int64 v32; // [rsp+140h] [rbp-10h] BYREF
  __int64 v33; // [rsp+148h] [rbp-8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+150h] [rbp+0h] BYREF
  unsigned __int16 *UserData; // [rsp+160h] [rbp+10h] BYREF
  int v36; // [rsp+168h] [rbp+18h]
  int v37; // [rsp+16Ch] [rbp+1Ch]
  void *v38; // [rsp+170h] [rbp+20h]
  int v39; // [rsp+178h] [rbp+28h]
  int v40; // [rsp+17Ch] [rbp+2Ch]
  __int64 *v41; // [rsp+180h] [rbp+30h]
  int v42; // [rsp+188h] [rbp+38h]
  int v43; // [rsp+18Ch] [rbp+3Ch]
  int *v44; // [rsp+190h] [rbp+40h]
  int v45; // [rsp+198h] [rbp+48h]
  int v46; // [rsp+19Ch] [rbp+4Ch]
  DWORD *p_CurrentThreadId; // [rsp+1A0h] [rbp+50h]
  int v48; // [rsp+1A8h] [rbp+58h]
  int v49; // [rsp+1ACh] [rbp+5Ch]
  int *v50; // [rsp+1B0h] [rbp+60h]
  int v51; // [rsp+1B8h] [rbp+68h]
  int v52; // [rsp+1BCh] [rbp+6Ch]
  PSRWLOCK *p_SRWLock; // [rsp+1C0h] [rbp+70h]
  int v54; // [rsp+1C8h] [rbp+78h]
  int v55; // [rsp+1CCh] [rbp+7Ch]

  v6 = (int *)*((_QWORD *)this + 6);
  v7 = v6[19];
  if ( v7 >= 0 || v7 != v6[22] || (v11 = v6 + 20, v6 == (int *)-80LL) )
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    **((_DWORD **)this + 6) = 2;
    v8 = SRWLock;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v9 = *(_QWORD *)(wil::details::static_lazy<ShellExecuteProvider>::get(
                       v8,
                       _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                   + 8);
    if ( *(_DWORD *)v9 > 4u )
    {
      SRWLock = a3;
      v16 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_QWORD *)this + 6);
      v14 = *(_DWORD *)(v10 + 76);
      v24 = 0LL;
      p_SRWLock = &SRWLock;
      v54 = 8;
      v55 = 0;
      v50 = &v16;
      v51 = 4;
      v52 = 0;
      p_CurrentThreadId = &CurrentThreadId;
      v48 = 4;
      v49 = 0;
      v44 = &v14;
      v45 = 4;
      v46 = 0;
      v41 = &v24;
      v42 = 8;
      v43 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 516;
      EventDescriptor.Keyword = 0LL;
      UserData = *(unsigned __int16 **)(v9 + 8);
      v36 = *UserData;
      v37 = 2;
      v38 = &unk_180693531;
      v39 = 89;
      v40 = 1;
      v17 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        *(_QWORD *)(v9 + 32),
        &EventDescriptor,
        (LPCGUID)(v10 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = *(_DWORD **)(wil::details::static_lazy<ShellExecuteProvider>::get(
                         v12,
                         _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v13 > 4u )
    {
      v25 = (__int64)a3;
      v19 = a2;
      v26 = *((_QWORD *)v11 + 6);
      v20 = v11[17];
      v21 = v11[4];
      v27 = *((_QWORD *)v11 + 15);
      v28 = *((_QWORD *)v11 + 14);
      v22 = v11[26];
      v29 = *((_QWORD *)v11 + 12);
      v30 = *((_QWORD *)v11 + 11);
      v23 = v11[20];
      v31 = *((_QWORD *)v11 + 9);
      v17 = v11[8];
      v32 = *((_QWORD *)v11 + 3);
      v14 = *v11;
      v33 = *((_QWORD *)v11 + 16);
      CurrentThreadId = v11[16];
      *(_QWORD *)&EventDescriptor.Id = *((_QWORD *)v11 + 7);
      v16 = v11[2];
      v24 = 0x1000000LL;
      SRWLock = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (int)v13,
        (int)&dword_18069358B,
        *((_QWORD *)this + 6) + 8,
        (__int64)&SRWLock,
        (__int64)&v24,
        (__int64)&v16,
        (__int64)&EventDescriptor,
        (__int64)&CurrentThreadId,
        (__int64)&v33,
        (__int64)&v14,
        (__int64)&v32,
        (__int64)&v17,
        (__int64)&v31,
        (__int64)&v23,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v22,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v26,
        (__int64)&v19,
        (__int64)&v25);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
