/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAA@XZ
 *     ?_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z
 *     ?GetCurrentProcessName@@YAJPEAGK@Z
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?SetStopResult@?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationAssociationRegistration::QueryCurrentDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  int CurrentUserDefault; // ebx
  RTL_SRWLOCK *v9; // rdx
  char v10; // r13
  __int32 v11; // r15d
  int CurrentHKLMMachineDefault; // eax
  char v13; // r13
  bool v14; // di
  PSRWLOCK v15; // rcx
  _DWORD *v17; // rdi
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+50h] [rbp-B0h] BYREF
  void **v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp-98h] BYREF
  int v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  unsigned __int16 v25[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  CurrentUserDefault = -2147024809;
  if ( !a2 || !a5 )
  {
    return (unsigned int)CurrentUserDefault;
  }
  *a5 = 0LL;
  GetCurrentProcessName((char *)v25);
  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v21);
  v21 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
    (OpenWithTelemetry::QueryCurrentDefaultActivity *)&v21,
    v9,
    a2,
    a3,
    a4);
  v10 = 1;
  if ( a4 == AL_MACHINE )
  {
LABEL_22:
    CurrentHKLMMachineDefault = _QueryCurrentHKLMMachineDefault(a2, a3, a5);
    goto LABEL_7;
  }
  v11 = a4 - 1;
  if ( !v11 )
  {
    if ( (unsigned int)(a3 - 2) > 1 )
    {
      SRWLock[0] = 0LL;
      CurrentUserDefault = AssocElemCreateForClass(
                             &CLSID_AssocProgidElementIgnoreUnknown,
                             a2,
                             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                             (void **)SRWLock);
      if ( CurrentUserDefault >= 0 )
      {
        CurrentUserDefault = (*((__int64 (__fastcall **)(PSRWLOCK, __int64, _QWORD, unsigned __int16 **))SRWLock[0]->Ptr
                              + 3))(
                               SRWLock[0],
                               458756LL,
                               0LL,
                               a5);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)SRWLock);
      goto LABEL_8;
    }
    CurrentUserDefault = _QueryCurrentUserDefault(a2, a3, a5);
    if ( CurrentUserDefault != -2147024894
      || (CurrentUserDefault = _QueryCurrentHKCUMachineDefault(a2, a3, a5), CurrentUserDefault >= 0) )
    {
LABEL_8:
      if ( CurrentUserDefault == -2147024894 || CurrentUserDefault == -2147023741 )
      {
        v10 = 0;
      }
      goto LABEL_10;
    }
    goto LABEL_22;
  }
  if ( v11 == 1 )
  {
    CurrentHKLMMachineDefault = _QueryCurrentUserDefault(a2, a3, a5);
LABEL_7:
    CurrentUserDefault = CurrentHKLMMachineDefault;
    goto LABEL_8;
  }
LABEL_10:
  v13 = -v10;
  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v21,
    SRWLock);
  v14 = wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          v24,
          v13 != 0 ? CurrentUserDefault : 0,
          (int *)&CurrentThreadId);
  v15 = SRWLock[0];
  if ( SRWLock[0] )
  {
    ReleaseSRWLockExclusive(SRWLock[0]);
  }
  if ( v14 )
  {
    wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
      &v21,
      CurrentThreadId);
  }
  else
  {
    v17 = (_DWORD *)wil::details::static_lazy<OpenWithLogging>::get(
                      (__int64)v15,
                      (void (__cdecl *)())_lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)[1];
    if ( *v17 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      LODWORD(SRWLock[0]) = v13 != 0 ? CurrentUserDefault : 0;
      v19 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v17,
        byte_1807535E4,
        (const GUID *)(v24 + 8),
        0LL,
        (__int64)&v19,
        (__int64)SRWLock,
        (__int64)&CurrentThreadId);
    }
  }
  if ( v23 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  }
  OpenWithTelemetry::QueryCurrentDefaultActivity::~QueryCurrentDefaultActivity((OpenWithTelemetry::QueryCurrentDefaultActivity *)&v21);
  if ( CurrentUserDefault == -2147024894 )
  {
    return (unsigned int)-2147023741;
  }
  return (unsigned int)CurrentUserDefault;
}
