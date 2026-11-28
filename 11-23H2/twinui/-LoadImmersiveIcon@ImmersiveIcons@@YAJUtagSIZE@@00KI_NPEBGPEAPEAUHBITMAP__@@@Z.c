/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803FB1A4
 * Callers:
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x1802ED580 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x180354670 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803F839C (--0-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ @ 0x1803F84F0 (--1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z @ 0x1803FBC48 (-StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803FBD74 (-Stop@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z @ 0x1803FC0A4 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 */

__int64 __fastcall ImmersiveIcons::LoadImmersiveIcon(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        unsigned int a5,
        char a6,
        const unsigned __int16 *pszItem,
        struct ImmersiveIcons::LoadIconParams *a8)
{
  LONG cx; // r12d
  __int128 v10; // rdi
  HBITMAP *v11; // r9
  int ImmersiveIcon; // eax
  unsigned int v13; // ebx
  struct ImmersiveIcons::IconData2 *v15; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+28h] [rbp-D8h]
  LONG v17; // [rsp+38h] [rbp-C8h]
  unsigned int v18; // [rsp+3Ch] [rbp-C4h]
  char v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+44h] [rbp-BCh]
  int v21; // [rsp+48h] [rbp-B8h]
  int v22; // [rsp+4Ch] [rbp-B4h]
  double v23; // [rsp+50h] [rbp-B0h]
  _QWORD v24[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  cx = a4.cx;
  *((struct tagSIZE *)&v10 + 1) = a3;
  *(struct tagSIZE *)&v10 = a2;
  wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
  v24[0] = &ImmersiveIconsLoggingTelemetry::LoadIconW::`vftable';
  ImmersiveIconsLoggingTelemetry::LoadIconW::StartActivity((ImmersiveIconsLoggingTelemetry::LoadIconW *)v24, pszItem);
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v18 = a5;
  v23 = DOUBLE_4_5;
  v16 = v10;
  v17 = cx;
  v19 = a6;
  ImmersiveIcon = ImmersiveIcons::_LoadImmersiveIcon((PCWSTR)pszItem, (ImmersiveIcons *)&v15, a8, v11, this);
  v13 = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v24);
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25D,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
  }
  ImmersiveIconsLoggingTelemetry::LoadIconW::~LoadIconW((ImmersiveIconsLoggingTelemetry::LoadIconW *)v24);
  return v13;
}
