/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007930C
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x1800792E0 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802B5DD0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801725C4 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173508 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     IsShellDialogWindow @ 0x180213560 (IsShellDialogWindow.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802B59D8 (--0-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x1802B5BA4 (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1802B6090 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1802B60F8 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ @ 0x1802B66A4 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x1802B67BC (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x1802B71B4 (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1802B7278 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z @ 0x1802B72A8 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z @ 0x1802B7494 (-_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z.c)
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1802B755C (-_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     _IsUnmaximizeAppEnabled @ 0x1802B7630 (_IsUnmaximizeAppEnabled.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802B76E0 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802B77F8 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x1802B7AA0 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  CKeyboardOcclusionMitigation::KeyboardState *v4; // rdi
  const struct _GUID *v6; // rdx
  bool v7; // zf
  char v8; // al
  LONG WindowLongW; // eax
  LONG v10; // edi
  char v11; // al
  int v12; // edi
  char v13; // r14
  LONG v14; // r13d
  double v15; // xmm6_8
  CKeyboardOcclusionMitigation *v16; // rcx
  char v17; // al
  bool IsAppFitForMitigating; // r14
  char v19; // r12
  const unsigned __int16 *v20; // rdx
  int v21; // ecx
  LONG v22; // r10d
  int v23; // r8d
  LONG v24; // r9d
  int v25; // edx
  int v26; // r11d
  __int64 v27; // r8
  UINT uFlags; // r15d
  __int64 v29; // rdx
  __int64 v30; // rcx
  _OWORD *v31; // rax
  bool v32; // al
  int v33; // ecx
  unsigned __int16 **v34; // r8
  __int64 v35; // rdx
  char v36; // [rsp+78h] [rbp-90h]
  char v37; // [rsp+79h] [rbp-8Fh]
  __int128 v38; // [rsp+88h] [rbp-80h] BYREF
  _OWORD Parameter[2]; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v40; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE Rect[48]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v44; // [rsp+118h] [rbp+10h]
  _OWORD wndpl[3]; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT pvAttribute; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int16 *v47[3]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v48; // [rsp+180h] [rbp+78h]
  tagRECT rc2; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v50[40]; // [rsp+198h] [rbp+90h] BYREF

  v4 = (CKeyboardOcclusionMitigation *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
    return 0;
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v50);
  v50[0] = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  KeyboardOcclusionMitigationTelemetry::Mitigated::StartActivity((KeyboardOcclusionMitigationTelemetry::Mitigated *)v50);
  memset_0(Rect, 0, 0x70uLL);
  if ( CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, a2) != -1LL
    || (v7 = !GetWindowRect(a2, (LPRECT)&Rect[8]), v8 = 1, v7) )
  {
    v8 = 0;
  }
  pvAttribute = 0LL;
  if ( v8
    && DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) >= 0
    && GetWindowRect(a2, &rc2)
    && EqualRect((const RECT *)&Rect[8], &rc2)
    && CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(v4, &pvAttribute) )
  {
    WindowLongW = GetWindowLongW(a2, -16);
    v10 = WindowLongW;
    *(_DWORD *)&Rect[40] = WindowLongW;
    if ( (WindowLongW & 0x70000000) == 0x10000000
      && ((WindowLongW & 0xC00000) == 0xC00000 || (WindowLongW & 0x40000) != 0) )
    {
      v11 = 1;
      goto LABEL_17;
    }
  }
  else
  {
    v10 = *(_DWORD *)&Rect[40];
  }
  v11 = 0;
LABEL_17:
  v12 = v10 & 0x1000000;
  if ( !v11 || (v13 = 1, (unsigned __int8)IsShellDialogWindow(a2)) )
    v13 = 0;
  v14 = pvAttribute.bottom - pvAttribute.top;
  v15 = (double)(*((_DWORD *)this + 37) - pvAttribute.top) / (double)(pvAttribute.bottom - pvAttribute.top);
  if ( (int)IsWindowServiceSupportedWithDelegationToAppWindow(a2, v6) >= 0
    || (v7 = !CKeyboardOcclusionMitigation::_IsAppWindow(v16, a2), v17 = 0, !v7) )
  {
    v17 = 1;
  }
  v37 = v17;
  IsAppFitForMitigating = v13 && (v15 <= 0.4 || !v17);
  CKeyboardOcclusionMitigation::_GetForegroundAppId(v47, a2);
  v36 = 0;
  if ( !IsAppFitForMitigating )
    goto LABEL_35;
  if ( !v47[2] )
  {
    v19 = 0;
LABEL_36:
    if ( (unsigned __int8)IsUnmaximizeAppEnabled() && v12 && GetWindowPlacement(a2, (WINDOWPLACEMENT *)wndpl) )
      CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, a2, 9u);
    *(_DWORD *)&Rect[44] = GetWindowLongW(a2, -16);
    CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
    *(_QWORD *)Rect = a2;
    *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
    v44 = *((_OWORD *)this + 9);
    v21 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
    v22 = v21 - pvAttribute.top;
    v23 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
    v24 = pvAttribute.bottom - v23;
    v25 = *((_DWORD *)this + 37);
    v26 = *((_DWORD *)this + 41);
    v27 = (unsigned int)(v23 - v21);
    uFlags = 16404;
    if ( v14 > v25 - v26 )
    {
      *(_DWORD *)&Rect[28] = v26 + v22;
      if ( (*(_DWORD *)&Rect[40] & 0x40000) != 0 )
      {
        *(_DWORD *)&Rect[36] = v25 - v24;
LABEL_46:
        v29 = *((_QWORD *)this + 14);
        if ( v29 != *((_QWORD *)this + 16)
          || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
                    (char *)this + 104,
                    v29 + 1,
                    v27) >= 0 )
        {
          v30 = *((_QWORD *)this + 14);
          *((_QWORD *)this + 14) = v30 + 1;
          v31 = (_OWORD *)(*((_QWORD *)this + 13) + 112 * v30);
          if ( v31 )
          {
            *v31 = *(_OWORD *)Rect;
            v31[1] = *(_OWORD *)&Rect[16];
            v31[2] = *(_OWORD *)&Rect[32];
            v31[3] = v44;
            v31[4] = wndpl[0];
            v31[5] = wndpl[1];
            v31[6] = wndpl[2];
          }
          if ( (unsigned int)IsShellFrameWindow(a2) )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
            *(_QWORD *)&v38 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
            if ( (int)CoreQueryWindowService(
                        a2,
                        &SID_ApplicationFrameInputPaneEventHandler,
                        &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        &v38) >= 0 )
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(*(_QWORD *)v38 + 24LL))(v38, &Rect[8], &Rect[24]);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          }
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
            this,
            a2,
            (const struct tagRECT *)&Rect[24]);
          SetWindowPos(
            a2,
            0LL,
            *(int *)&Rect[24],
            *(int *)&Rect[28],
            *(_DWORD *)&Rect[32] - *(_DWORD *)&Rect[24],
            *(_DWORD *)&Rect[36] - *(_DWORD *)&Rect[28],
            uFlags);
          v19 = 1;
        }
        goto LABEL_55;
      }
      *(_DWORD *)&Rect[36] = v27 + v26 + v22;
    }
    else
    {
      *(_DWORD *)&Rect[36] = v25 - v24;
      *(_DWORD *)&Rect[28] = v25 - v24 - v27;
    }
    uFlags = 16405;
    goto LABEL_46;
  }
  v20 = (const unsigned __int16 *)v47;
  if ( v48 >= 8 )
    v20 = v47[0];
  IsAppFitForMitigating = CKeyboardOcclusionMitigation::_IsAppFitForMitigating(this, v20);
  if ( IsAppFitForMitigating )
  {
LABEL_35:
    v19 = 0;
    if ( IsAppFitForMitigating )
      goto LABEL_36;
  }
  else
  {
    v36 = 1;
    v19 = 0;
  }
LABEL_55:
  v32 = *((_DWORD *)this + 64) == 1;
  v33 = *((_DWORD *)this + 56);
  v34 = v47;
  if ( v48 >= 8 )
    v34 = (unsigned __int16 **)v47[0];
  v38 = *((_OWORD *)this + 10);
  v40 = pvAttribute;
  v41 = *((_OWORD *)this + 13);
  v42 = *((_OWORD *)this + 12);
  Parameter[0] = *((_OWORD *)this + 9);
  KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
    v50,
    Parameter,
    &v42,
    &v41,
    &v40,
    &v38,
    v34,
    v33,
    v12 != 0,
    v37,
    IsAppFitForMitigating,
    v19,
    v36,
    v32);
  LOBYTE(v35) = 1;
  std::wstring::_Tidy(v47, v35, 0LL);
  KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated((KeyboardOcclusionMitigationTelemetry::Mitigated *)v50);
  return v19;
}
