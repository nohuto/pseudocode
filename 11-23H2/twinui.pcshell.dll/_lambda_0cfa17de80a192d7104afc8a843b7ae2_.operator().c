/*
 * XREFs of _lambda_0cfa17de80a192d7104afc8a843b7ae2_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0cfa17de80a192d7104afc8a843b7ae2___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?InitializeViewInfoIfNeeded@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?Stop@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXI@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?ViewCreationTaskFailed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?ViewInfoDuplicated@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_0cfa17de80a192d7104afc8a843b7ae2_::operator()(_QWORD *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnViewCreated *v2; // r12
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rsi
  std::_Ref_count_base *v5; // r14
  char v6; // r15
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  int v9; // edx
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // edi
  const struct _tlgProvider_t *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  struct IUnknown ***v17; // rcx
  struct IUnknown ***v18; // rdi
  int v19; // r13d
  struct IUnknown ***v20; // r12
  __int64 v21; // rcx
  int v22; // eax
  wil::details::in1diag3 *v23; // rcx
  __int64 v25; // [rsp+40h] [rbp-69h] BYREF
  __int128 v26; // [rsp+48h] [rbp-61h]
  _QWORD *v27; // [rsp+58h] [rbp-51h]
  char v28; // [rsp+60h] [rbp-49h]
  _BYTE v29[144]; // [rsp+70h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  __int64 v31; // [rsp+110h] [rbp+67h] BYREF
  struct IInspectable *v32; // [rsp+118h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v33; // [rsp+120h] [rbp+77h] BYREF
  __int64 StringRawBuffer; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)(a1 + 5);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 5),
    (wil::ActivityThreadWatcher *)v29);
  v26 = 0LL;
  v3 = (std::_Ref_count_base *)a1[4];
  if ( v3 && std::_Ref_count_base::_Incref_nz(v3) )
  {
    v4 = a1[3];
    *(_QWORD *)&v26 = v4;
    v5 = (std::_Ref_count_base *)a1[4];
    *((_QWORD *)&v26 + 1) = v5;
  }
  else
  {
    v5 = (std::_Ref_count_base *)*((_QWORD *)&v26 + 1);
    v4 = v26;
  }
  if ( !v4 )
  {
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::Stop(v2, *((_DWORD *)a1 + 90));
    v12 = 0;
    goto LABEL_29;
  }
  v27 = a1;
  v6 = 1;
  v28 = 1;
  v32 = 0LL;
  v7 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 1), &v32);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5403LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( v32 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1[2] + 424LL), &v33);
    v10 = TouchKeyboardExperienceManager::InitializeViewInfoIfNeeded(
            (TouchKeyboardExperienceManager *)a1[2],
            (struct KBViewInfo *)v4);
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5416LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v33);
      goto LABEL_23;
    }
    v13 = TouchKeyboardExperienceTraceLogging::Provider(v11);
    if ( *(_DWORD *)v13 > 5u )
    {
      LODWORD(v31) = *(_DWORD *)(v4 + 104);
      StringRawBuffer = (__int64)WindowsGetStringRawBuffer(*(HSTRING *)(v4 + 112), 0LL);
      v25 = (__int64)"viewInfo created";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        (unsigned __int8 *)dword_18085D728,
        v14,
        v15,
        (wchar_t **)&v25,
        (const WCHAR **)&StringRawBuffer,
        (__int64)&v31);
    }
    v16 = a1[2];
    v17 = *(struct IUnknown ****)(v16 + 440);
    v18 = *(struct IUnknown ****)(v16 + 432);
    StringRawBuffer = ((char *)v17 - (char *)v18) >> 4;
    v19 = 0;
    if ( v18 != v17 )
    {
      v20 = v17;
      do
      {
        if ( (unsigned int)SHIsSameObject(**v18, *(struct IUnknown **)v4) )
        {
          ++v19;
        }
        v18 += 2;
      }
      while ( v18 != v20 );
      v2 = (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)(a1 + 5);
      if ( v19 > 1 )
      {
        TouchKeyboardExperienceTelemetryLogger::ViewInfoDuplicated(v21);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v33);
    v6 = 0;
    v9 = StringRawBuffer;
  }
  else
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed((__int64)v8);
    v9 = *((_DWORD *)a1 + 90);
  }
  TouchKeyboardExperienceTelemetryLogger::OnViewCreated::Stop(v2, v9);
  v12 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v32);
  if ( v6 )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 344LL))(*a1, 0LL);
    v23 = retaddr;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5398LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v22);
    }
    TouchKeyboardExperienceTelemetryLogger::ViewCreationTaskFailed((__int64)v23);
  }
LABEL_29:
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
  return v12;
}
