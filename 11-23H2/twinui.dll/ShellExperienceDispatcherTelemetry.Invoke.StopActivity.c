/*
 * XREFs of ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::StopActivity(
        ShellExperienceDispatcherTelemetry::Invoke *this)
{
  __int64 v1; // rax
  int v3; // ecx
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  int v8; // eax
  REGHANDLE v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // r9
  _DWORD *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v18; // [rsp+C4h] [rbp-7Ch] BYREF
  __int64 v19; // [rsp+C8h] [rbp-78h] BYREF
  PSRWLOCK SRWLock; // [rsp+D0h] [rbp-70h] BYREF
  int v21; // [rsp+D8h] [rbp-68h] BYREF
  int v22; // [rsp+DCh] [rbp-64h] BYREF
  int v23; // [rsp+E0h] [rbp-60h] BYREF
  int v24; // [rsp+E4h] [rbp-5Ch] BYREF
  int v25; // [rsp+E8h] [rbp-58h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+100h] [rbp-40h] BYREF
  __int64 v28; // [rsp+108h] [rbp-38h] BYREF
  __int64 v29; // [rsp+110h] [rbp-30h] BYREF
  __int64 v30; // [rsp+118h] [rbp-28h] BYREF
  __int64 v31; // [rsp+120h] [rbp-20h] BYREF
  __int64 v32; // [rsp+128h] [rbp-18h] BYREF
  __int64 v33; // [rsp+130h] [rbp-10h] BYREF
  __int64 v34; // [rsp+138h] [rbp-8h] BYREF
  __int64 v35; // [rsp+140h] [rbp+0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+10h] BYREF
  void *v37; // [rsp+160h] [rbp+20h]
  int v38; // [rsp+168h] [rbp+28h]
  int v39; // [rsp+16Ch] [rbp+2Ch]
  PSRWLOCK *p_SRWLock; // [rsp+170h] [rbp+30h]
  int v41; // [rsp+178h] [rbp+38h]
  int v42; // [rsp+17Ch] [rbp+3Ch]
  int *v43; // [rsp+180h] [rbp+40h]
  int v44; // [rsp+188h] [rbp+48h]
  int v45; // [rsp+18Ch] [rbp+4Ch]
  DWORD *v46; // [rsp+190h] [rbp+50h]
  int v47; // [rsp+198h] [rbp+58h]
  int v48; // [rsp+19Ch] [rbp+5Ch]

  v1 = *((_QWORD *)this + 6);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v1 + 88) || (v10 = v1 + 80, v1 == -80) )
  {
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v4 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    v5 = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
           (__int64)v4,
           (void (__cdecl *)())_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)[1];
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 6);
      v48 = 0;
      v45 = 0;
      v42 = 0;
      EventDescriptor.Keyword = 0LL;
      v18 = CurrentThreadId;
      v8 = *(_DWORD *)(v7 + 76);
      SRWLock = 0LL;
      v17 = v8;
      v46 = &v18;
      v43 = &v17;
      p_SRWLock = &SRWLock;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *(_QWORD *)(v5 + 8);
      v47 = 4;
      v44 = 4;
      v41 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v37 = &unk_1804AAE8B;
      UserData.Reserved = 2;
      v9 = *(_QWORD *)(v5 + 32);
      v38 = 59;
      v39 = 1;
      LODWORD(v19) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(v9, &EventDescriptor, (LPCGUID)(v7 + 8), 0LL, 5u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
            v11,
            (void (__cdecl *)())_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
    v14 = (_DWORD *)v12[1];
    if ( *v14 > 5u )
    {
      v27 = *(_QWORD *)(v10 + 48);
      v21 = *(_DWORD *)(v10 + 68);
      v22 = *(_DWORD *)(v10 + 16);
      v28 = *(_QWORD *)(v10 + 120);
      v29 = *(_QWORD *)(v10 + 112);
      v15 = *((_QWORD *)this + 6);
      v23 = *(_DWORD *)(v10 + 104);
      v16 = *(_QWORD *)(v10 + 96);
      SRWLock = 0LL;
      v30 = v16;
      v31 = *(_QWORD *)(v10 + 88);
      v24 = *(_DWORD *)(v10 + 80);
      v32 = *(_QWORD *)(v10 + 72);
      v25 = *(_DWORD *)(v10 + 32);
      v33 = *(_QWORD *)(v10 + 24);
      LODWORD(v19) = *(_DWORD *)v10;
      v34 = *(_QWORD *)(v10 + 128);
      v17 = *(_DWORD *)(v10 + 64);
      v35 = *(_QWORD *)(v10 + 56);
      v18 = *(_DWORD *)(v10 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v14,
        (unsigned __int8 *)dword_1804AAEC7,
        (const GUID *)(v15 + 8),
        v13,
        (__int64)&SRWLock,
        (__int64)&EventDescriptor,
        (__int64)&v18,
        (const char **)&v35,
        (__int64)&v17,
        (const char **)&v34,
        (__int64)&v19,
        (const WCHAR **)&v33,
        (__int64)&v25,
        (const char **)&v32,
        (__int64)&v24,
        (const char **)&v31,
        (const WCHAR **)&v30,
        (__int64)&v23,
        (const char **)&v29,
        (const WCHAR **)&v28,
        (__int64)&v22,
        (__int64)&v21,
        (const char **)&v27);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExperienceDispatcherTelemetry::Invoke *)((char *)this + 8));
  }
}
