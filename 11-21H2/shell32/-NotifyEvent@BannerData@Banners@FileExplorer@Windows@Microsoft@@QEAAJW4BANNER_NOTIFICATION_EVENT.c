/*
 * XREFs of ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180601C98
 * Callers:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x180027E98 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805FD4C0 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805FE660 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1806037B0 (-OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805FCCB8 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x1805FCE44 (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z @ 0x1805FDA70 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805FDBDC (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_edd4640e04250c0926c75fb411337990___ @ 0x1805FF6E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_edd4640e04250c0926c75fb411337990___.c)
 *     ??4BannerEvent@BannerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180600058 (--4BannerEvent@BannerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180602D58 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(__int64 a1, __int64 a2, char a3)
{
  int v4; // r15d
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int v9; // edi
  const unsigned __int16 *v10; // rsi
  int v11; // eax
  int v12; // edx
  unsigned int v13; // ebx
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v4 = a2;
  v6 = (unsigned int)a2;
  LOBYTE(a2) = 1;
  Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(a1, a2, v6);
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 260));
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &BannerTelemetry::BannerEvent::`vftable';
  if ( v4 )
  {
    v8 = *(_DWORD *)a1;
    v9 = *(_DWORD *)(a1 + 196);
    v10 = *(const unsigned __int16 **)(a1 + 32);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v16);
    v16[0] = &BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v16, v10, v9, v4, v8);
    BannerTelemetry::BannerEvent::operator=((__int64)v17, (__int64)v16);
    BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v16);
  }
  *(_QWORD *)&v15 = a1;
  DWORD2(v15) = v4;
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_edd4640e04250c0926c75fb411337990___(
          v7,
          3 - (unsigned int)(*(_QWORD *)(a1 + 248) != 0LL),
          *(_DWORD *)(a1 + 256),
          &v15);
  v13 = v11;
  if ( v11 >= 0 )
  {
    if ( *(_DWORD *)v17[6] == 1 )
      wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v17,
        v12);
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20D,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v11);
  }
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v17);
  return v13;
}
