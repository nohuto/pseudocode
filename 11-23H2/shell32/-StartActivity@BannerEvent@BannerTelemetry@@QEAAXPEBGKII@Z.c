/*
 * XREFs of ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z @ 0x1806AFA80
 * Callers:
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1806AF4D0 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1806B06C0 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1806B41EC (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x18004A50C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007BA30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FD42C (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180110674 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@444@Z @ 0x1806AEBB4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U2@U2@U2@@-$_tlgWrit.c)
 */

void __fastcall BannerTelemetry::BannerEvent::StartActivity(
        BannerTelemetry::BannerEvent *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  __int64 *v13; // rax
  _DWORD *v14; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v16; // rax
  unsigned int v17; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v9 = *((_QWORD *)this + 6);
  v11 = (_DWORD *)wil::details::static_lazy<BannerLogging>::get(
                    v10,
                    (void (__cdecl *)())_lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_)[1];
  if ( *v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v9 + 8));
  else
    *(_OWORD *)(v9 + 8) = 0LL;
  v12 = SRWLock;
  *(_DWORD *)v9 = 1;
  if ( v12 )
    ReleaseSRWLockExclusive(v12);
  v13 = wil::details::static_lazy<BannerLogging>::get(
          (__int64)v12,
          (void (__cdecl *)())_lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  v14 = (_DWORD *)v13[1];
  if ( *v14 > 5u && tlgKeywordOn(v13[1], 0x400000000000LL) )
  {
    v17 = a5;
    v18 = a4;
    LODWORD(v19) = a3;
    v21 = (__int64)a2;
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0LL;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v14,
      (unsigned __int8 *)dword_180761E7F,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      v16,
      (__int64)&v22,
      (__int64)&SRWLock,
      (const WCHAR **)&v21,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((BannerTelemetry::BannerEvent *)((char *)this + 8));
}
