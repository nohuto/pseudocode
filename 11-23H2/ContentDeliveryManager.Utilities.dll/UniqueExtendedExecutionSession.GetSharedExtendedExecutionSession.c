/*
 * XREFs of ?GetSharedExtendedExecutionSession@UniqueExtendedExecutionSession@@SAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?QueueActionAfterUnlock@UnlockActionHelper@@QEAAJXZ
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z
 *     ??$MakeAndInitialize@VUniqueExtendedExecutionSession@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReusingExistingExtendedExecution@CDMUtilsUnlockTelemetry@@SAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UniqueExtendedExecutionSession::GetSharedExtendedExecutionSession(struct IInspectable **a1)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  struct IInspectable *v9; // [rsp+50h] [rbp+28h] BYREF
  struct IInspectable *v10; // [rsp+58h] [rbp+30h] BYREF
  __int64 *v11; // [rsp+60h] [rbp+38h] BYREF
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+40h] BYREF

  *a1 = 0LL;
  AcquireSRWLockExclusive(&UniqueExtendedExecutionSession::s_extendedExecutionLock);
  v12 = &UniqueExtendedExecutionSession::s_extendedExecutionLock;
  v10 = 0LL;
  if ( UniqueExtendedExecutionSession::s_weakSharedExtendedExecutionSession
    && (int)Microsoft::WRL::WeakRef::As<IInspectable>(
              (Microsoft::WRL::WeakRef *)&UniqueExtendedExecutionSession::s_weakSharedExtendedExecutionSession,
              &v10) >= 0
    && v10 )
  {
    CDMUtilsUnlockTelemetry::ReusingExistingExtendedExecution(v2);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    *a1 = v10;
LABEL_11:
    v4 = 0;
    goto LABEL_12;
  }
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<UniqueExtendedExecutionSession,IInspectable,>(&v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v11 = (__int64 *)&UniqueExtendedExecutionSession::s_weakSharedExtendedExecutionSession;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v11);
    v3 = Microsoft::WRL::AsWeak<IInspectable>(v9, v6);
    v4 = v3;
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
      *a1 = v9;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
      goto LABEL_11;
    }
    v5 = 219LL;
  }
  else
  {
    v5 = 218LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\unlockactionhelper.cpp",
    (const char *)(unsigned int)v3);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
LABEL_12:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v10);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  return v4;
}
