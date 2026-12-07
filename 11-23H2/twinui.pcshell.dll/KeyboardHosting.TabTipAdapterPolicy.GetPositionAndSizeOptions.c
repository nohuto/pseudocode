/*
 * XREFs of ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?CheckRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetShellState@TabTipAdapterPolicy@KeyboardHosting@@UEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAE1PEAW4CoreKeyboardModality@45678@PEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@8@@Z
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$MonitorInfoUsedForCreatingOptions@_KAEAURect@Foundation@Windows@@AEAW4DEVICE_SCALE_FACTOR@@_KAEAU123@AEAW44@_KAEAU123@AEAW44@AEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_KAEAURect@Foundation@Windows@@AEAW4DEVICE_SCALE_FACTOR@@012012AEA_N3@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXPEAUPoint@Foundation@Windows@@I@Z
 *     ?GetForegroundAppRect@ViewRectHelper@KeyboardHosting@@SAJAEAURect@Foundation@Windows@@@Z
 *     ?GetPositionAndSizeOptions@PositionAndSizeOptionsProvider@KeyboardHosting@@UEAAJURect@Foundation@Windows@@00_NPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@45@@Z
 *     ?LoadFloatingBottomPositionFromRegistryIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAXI@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::GetPositionAndSizeOptions(
        KeyboardHosting::TabTipAdapterPolicy *this,
        _QWORD *a2)
{
  __int64 v4; // r8
  unsigned int *v5; // r9
  bool v6; // cf
  struct Windows::Foundation::Rect *v7; // r10
  struct Windows::Foundation::Rect *v8; // rdx
  __int128 v9; // xmm11
  __int128 v10; // xmm12
  __int128 v11; // xmm13
  __int128 v12; // xmm14
  __int128 v13; // xmm15
  int *v14; // r8
  unsigned __int64 v15; // rcx
  __int128 v16; // xmm6
  __int128 v17; // xmm7
  __int128 v18; // xmm8
  __int128 v19; // xmm9
  __int128 v20; // xmm10
  __int64 v21; // rax
  __int64 v22; // r9
  int ForegroundAppRect; // eax
  __int128 v24; // xmm0
  char v25; // al
  __int128 v26; // xmm1
  __int64 v27; // rcx
  __int128 v28; // xmm0
  int PositionAndSizeOptions; // ebx
  HMONITOR v31; // rax
  __int64 v32; // rdx
  const char *v33; // r9
  unsigned int *v34; // [rsp+40h] [rbp-C0h]
  bool *v35; // [rsp+48h] [rbp-B8h]
  bool *v36; // [rsp+50h] [rbp-B0h]
  unsigned int v37[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+70h] [rbp-90h] BYREF
  __int128 v39; // [rsp+80h] [rbp-80h] BYREF
  POINT pt[2]; // [rsp+90h] [rbp-70h] BYREF
  tagMONITORINFO mi; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *a2 = 0LL;
  v36 = (bool *)this + 544;
  v35 = (bool *)this + 596;
  v4 = *((_BYTE *)this + 596) != 0 ? 0x50 : 0;
  v5 = (unsigned int *)((char *)this + 432);
  v6 = *((_BYTE *)this + 544) != 0;
  v7 = (KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 400);
  v8 = (KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 240);
  pt[0] = *(POINT *)((char *)this + 312);
  v9 = *(_OWORD *)((char *)this + v4 + 232);
  v10 = *(_OWORD *)((char *)this + v4 + 248);
  *(_QWORD *)&v39 = *((_QWORD *)this + 49);
  v11 = *(_OWORD *)((char *)this + v4 + 264);
  v12 = *(_OWORD *)((char *)this + v4 + 280);
  *(_QWORD *)&v38 = *((_QWORD *)this + 29);
  v13 = *(_OWORD *)((char *)this + v4 + 296);
  v34 = (unsigned int *)((char *)this + 352);
  v14 = (int *)((char *)this + 272);
  v15 = -(__int64)v6 & 0xFFFFFFFFFFFFFF60uLL;
  v16 = *(_OWORD *)((char *)this + v15 + 392);
  v17 = *(_OWORD *)((char *)this + v15 + 408);
  v18 = *(_OWORD *)((char *)this + v15 + 424);
  v19 = *(_OWORD *)((char *)this + v15 + 440);
  v20 = *(_OWORD *)((char *)this + v15 + 456);
  TouchKeyboardExperienceTelemetryLogger::MonitorInfoUsedForCreatingOptions<unsigned __int64,Windows::Foundation::Rect &,enum DEVICE_SCALE_FACTOR &,unsigned __int64,Windows::Foundation::Rect &,enum DEVICE_SCALE_FACTOR &,unsigned __int64,Windows::Foundation::Rect &,enum DEVICE_SCALE_FACTOR &,bool &,bool &>(
    (__int64 *)&v38,
    v8,
    v14,
    (unsigned __int64 *)&v39,
    v7,
    v5,
    (unsigned __int64 *)pt,
    (KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 320),
    v34,
    v35,
    v36);
  v21 = *((_QWORD *)this + 27);
  *(_OWORD *)(v21 + 40) = v9;
  *(_OWORD *)(v21 + 120) = v16;
  *(_OWORD *)(v21 + 56) = v10;
  *(_OWORD *)(v21 + 136) = v17;
  *(_OWORD *)(v21 + 72) = v11;
  *(_OWORD *)(v21 + 152) = v18;
  *(_OWORD *)(v21 + 88) = v12;
  *(_OWORD *)(v21 + 168) = v19;
  *(_OWORD *)(v21 + 104) = v13;
  *(_OWORD *)(v21 + 184) = v20;
  *(_OWORD *)(v21 + 200) = *(_OWORD *)((char *)this + 392);
  *(_OWORD *)(v21 + 216) = *(_OWORD *)((char *)this + 408);
  *(_OWORD *)(v21 + 232) = *(_OWORD *)((char *)this + 424);
  *(_OWORD *)(v21 + 248) = *(_OWORD *)((char *)this + 440);
  *(_OWORD *)(v21 + 264) = *(_OWORD *)((char *)this + 456);
  v37[0] = *((_DWORD *)this + 164);
  KeyboardHosting::TabTipAdapterPolicy::LoadFloatingBottomPositionFromRegistryIfNecessary(this, v37[0]);
  if ( !*(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                (__int64 *)this + 70,
                                (__int64)&v38,
                                v37)
                 + 40LL) )
  {
    goto LABEL_2;
  }
  KeyboardHosting::TabTipAdapterPolicy::GetFloatingBottomPosition(
    this,
    (struct Windows::Foundation::Point *)&v39,
    v37[0],
    v22);
  pt[0].x = (int)*(float *)&v39;
  pt[0].y = (int)*((float *)&v39 + 1);
  v31 = MonitorFromPoint(pt[0], 2u);
  if ( !v31 )
  {
    PositionAndSizeOptions = -2147418113;
    v32 = 1165LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)PositionAndSizeOptions);
    return (unsigned int)PositionAndSizeOptions;
  }
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v31, &mi) )
  {
LABEL_2:
    v38 = 0LL;
    ForegroundAppRect = KeyboardHosting::ViewRectHelper::GetForegroundAppRect((struct Windows::Foundation::Rect *)&v38);
    if ( ForegroundAppRect < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1172LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
        (const char *)(unsigned int)ForegroundAppRect);
    }
    v24 = v38;
    v25 = *((_BYTE *)this + 605);
    v26 = *((_OWORD *)this + 9);
    v27 = *((_QWORD *)this + 27);
    *((_OWORD *)this + 12) = v38;
    v38 = v24;
    v28 = *((_OWORD *)this + 11);
    v39 = v26;
    *(_OWORD *)&pt[0].x = v28;
    PositionAndSizeOptions = KeyboardHosting::PositionAndSizeOptionsProvider::GetPositionAndSizeOptions(
                               v27,
                               &v39,
                               (float *)pt,
                               (__int64)&v38,
                               v25,
                               (__int64)a2);
    if ( PositionAndSizeOptions >= 0 )
    {
      return 0LL;
    }
    v32 = 1175LL;
    goto LABEL_9;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x490,
           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
           v33);
}
