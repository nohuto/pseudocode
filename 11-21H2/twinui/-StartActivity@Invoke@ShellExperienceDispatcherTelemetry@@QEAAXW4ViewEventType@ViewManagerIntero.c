/*
 * XREFs of ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z @ 0x18004D5EC
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18004D1B0 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D4EC (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18004D84C (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     ?LockExclusive@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18004DA80 (-LockExclusive@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B3F00 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::StartActivity(__int64 a1, int a2, int a3, const WCHAR *a4)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v13; // rax
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int64 v16; // rcx
  int v17; // eax
  REGHANDLE v18; // rcx
  int v19; // [rsp+30h] [rbp-79h] BYREF
  int v20; // [rsp+34h] [rbp-75h] BYREF
  DWORD v21; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-69h] BYREF
  __int64 v23; // [rsp+48h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-49h] BYREF
  int v26; // [rsp+68h] [rbp-41h]
  int v27; // [rsp+6Ch] [rbp-3Dh]
  void *v28; // [rsp+70h] [rbp-39h]
  int v29; // [rsp+78h] [rbp-31h]
  int v30; // [rsp+7Ch] [rbp-2Dh]
  __int64 *v31; // [rsp+80h] [rbp-29h]
  __int64 v32; // [rsp+88h] [rbp-21h]
  DWORD *v33; // [rsp+90h] [rbp-19h]
  __int64 v34; // [rsp+98h] [rbp-11h]
  int *v35; // [rsp+A0h] [rbp-9h]
  __int64 v36; // [rsp+A8h] [rbp-1h]
  int *v37; // [rsp+B0h] [rbp+7h]
  __int64 v38; // [rsp+B8h] [rbp+Fh]
  const WCHAR *v39; // [rsp+C0h] [rbp+17h]
  int v40; // [rsp+C8h] [rbp+1Fh]
  int v41; // [rsp+CCh] [rbp+23h]

  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v22);
  v8 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                       v9,
                       _lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)
                   + 8) <= 5u )
    *(_OWORD *)(v8 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v8 + 8));
  *(_DWORD *)v8 = 1;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v22);
  v11 = *(_QWORD *)(wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                      v10,
                      _lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v11 > 5u )
  {
    v19 = a3;
    v20 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v23 = 0LL;
    v21 = CurrentThreadId;
    v13 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    v14 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
    v15 = (const GUID *)v13;
    if ( a4 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a4[v16] );
      v17 = 2 * v16 + 2;
    }
    else
    {
      a4 = &pszDefault;
      v17 = 2;
    }
    v40 = v17;
    v39 = a4;
    v37 = &v19;
    v35 = &v20;
    v33 = &v21;
    v31 = &v23;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData = *(unsigned __int16 **)(v11 + 8);
    v41 = 0;
    v38 = 4LL;
    v36 = 4LL;
    v34 = 4LL;
    v32 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v26 = *UserData;
    v28 = &unk_1804A40DB;
    v27 = 2;
    v18 = *(_QWORD *)(v11 + 32);
    v29 = 76;
    v30 = 1;
    v22 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v18, &EventDescriptor, v14, v15, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
