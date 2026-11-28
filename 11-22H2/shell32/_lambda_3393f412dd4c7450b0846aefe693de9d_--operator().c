/*
 * XREFs of _lambda_3393f412dd4c7450b0846aefe693de9d_::operator() @ 0x1801669A8
 * Callers:
 *     _lambda_3393f412dd4c7450b0846aefe693de9d_::_lambda_invoker_cdecl_ @ 0x180166870 (_lambda_3393f412dd4c7450b0846aefe693de9d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180063510 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180081E60 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180081ED4 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18008E534 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?SetStopResult@?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18008E618 (-SetStopResult@-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activit.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800ACA84 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??1Initialization@BannerTelemetry@@QEAA@XZ @ 0x1800E17D0 (--1Initialization@BannerTelemetry@@QEAA@XZ.c)
 *     ??$Start@$$V@Initialization@BannerTelemetry@@SA?AV01@XZ @ 0x1800E17FC (--$Start@$$V@Initialization@BannerTelemetry@@SA-AV01@XZ.c)
 *     ?Provider@BannerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800E187C (-Provider@BannerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z @ 0x1806B2384 (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4Loa.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_3393f412dd4c7450b0846aefe693de9d_::operator()(__int64 a1, __int64 a2)
{
  void *v3; // rdx
  bool v4; // bl
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rbx
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v12[6]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+90h] [rbp-70h]

  if ( CoInitializeEx(0LL, 2u) < 0 )
    return 0xFFFFFFFFLL;
  BannerTelemetry::Initialization::Start<>((__int64)v12);
  LODWORD(v10) = (**(__int64 (__fastcall ***)(__int64))a2)(a2);
  if ( (int)v10 < 0 )
  {
    CurrentThreadId = 0;
    BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(&CurrentThreadId, &v10);
  }
  *(_BYTE *)(a2 + 73) = 0;
  wil::details::SetEvent(*(wil::details **)(a2 + 56), v3);
  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)v12,
    &v10);
  v4 = wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         v13,
         0,
         (int *)&CurrentThreadId);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(v12[0] + 8LL))(v12);
  }
  else
  {
    v6 = BannerLogging::Provider(v5);
    v7 = (__int64)v6;
    if ( *(_DWORD *)v6 > 5u )
    {
      if ( tlgKeywordOn((__int64)v6, 0x200000000000LL) )
      {
        CurrentThreadId = GetCurrentThreadId();
        LODWORD(v10) = 0;
        v11 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v7,
          byte_1807516CB,
          (const GUID *)(v13 + 8),
          0LL,
          (__int64)&v11,
          (__int64)&v10,
          (__int64)&CurrentThreadId);
      }
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)v12);
  CoUninitialize();
  BannerTelemetry::Initialization::~Initialization((BannerTelemetry::Initialization *)v12);
  return 0LL;
}
