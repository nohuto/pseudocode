/*
 * XREFs of ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 * Callers:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 *     ?OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callees:
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ
 *     ??4BannerEvent@BannerTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fa528a86f859cf8917b79ae33135550a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(__int64 a1, int a2, char a3)
{
  __int64 v6; // rcx
  unsigned int v7; // edi
  int v8; // esi
  const unsigned __int16 *v9; // rbx
  int v10; // eax
  int v11; // edx
  unsigned int v12; // ebx
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v16[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications((RTL_SRWLOCK *)a1, 1, a2);
  if ( a3 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 268));
  }
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v16);
  v16[0] = (volatile signed __int32 *)&BannerTelemetry::BannerEvent::`vftable';
  if ( a2 )
  {
    v7 = *(_DWORD *)a1;
    v8 = *(_DWORD *)(a1 + 204);
    v9 = *(const unsigned __int16 **)(a1 + 32);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
    v15[0] = (volatile signed __int32 *)&BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v15, v9, v8, a2, v7);
    BannerTelemetry::BannerEvent::operator=((__int64)v16, (__int64)v15);
    BannerTelemetry::BannerEvent::~BannerEvent(v15);
  }
  *(_QWORD *)&v14 = a1;
  DWORD2(v14) = a2;
  v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_fa528a86f859cf8917b79ae33135550a___(
          v6,
          3 - (unsigned int)(*(_QWORD *)(a1 + 256) != 0LL),
          *(_DWORD *)(a1 + 264),
          &v14);
  v12 = v10;
  if ( v10 >= 0 )
  {
    if ( *v16[6] == 1 )
    {
      wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v16,
        v11);
    }
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      555LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v10);
  }
  BannerTelemetry::BannerEvent::~BannerEvent(v16);
  return v12;
}
