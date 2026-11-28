/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18009C78C
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18009C760 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800A3980 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1800A3A34 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1800A3B34 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800A4138 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x1800A4854 (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ @ 0x1800A4BF8 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x1800A4F10 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@.c)
 *     ??0?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A5310 (--0-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z @ 0x1800A6F68 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardOcclusionMitigationImprovement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A71A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardOcclusionMitigationImprovement@@@.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1800A789C (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     _IsUnmaximizeAppEnabled @ 0x1800A792C (_IsUnmaximizeAppEnabled.c)
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A7B58 (-_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     IsShellDialogWindow @ 0x1801F7E28 (IsShellDialogWindow.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x18029D90C (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z @ 0x18029D9D0 (-_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18029DA8C (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x18029DBA4 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x18029DE4C (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  CKeyboardOcclusionMitigation::KeyboardState *v4; // rdi
  __int64 v6; // rdx
  bool v7; // al
  char v8; // r14
  const struct _GUID *v9; // rdx
  bool v10; // al
  int v11; // edi
  bool v12; // r14
  LONG v13; // r13d
  double v14; // xmm6_8
  CKeyboardOcclusionMitigation *v15; // rcx
  bool IsAppWindow; // al
  bool IsAppFitForMitigating; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // r14
  bool v21; // al
  int v22; // ecx
  unsigned __int16 **v23; // r8
  const unsigned __int16 *v24; // rdx
  int v25; // ecx
  LONG v26; // r10d
  int v27; // r8d
  LONG v28; // r9d
  int v29; // edx
  int v30; // r11d
  __int64 v31; // r8
  UINT uFlags; // r12d
  __int64 v33; // rdx
  int v34; // eax
  _OWORD *v35; // rcx
  __int64 v36; // rcx
  bool v37; // [rsp+78h] [rbp-90h]
  bool v38; // [rsp+79h] [rbp-8Fh]
  __int128 v39; // [rsp+88h] [rbp-80h] BYREF
  _OWORD Parameter[2]; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v41; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v42; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE Rect[48]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v45; // [rsp+118h] [rbp+10h]
  _OWORD wndpl[3]; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT pvAttribute; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int16 *v48[3]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v49; // [rsp+180h] [rbp+78h]
  tagRECT rc2; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v51[40]; // [rsp+198h] [rbp+90h] BYREF

  v4 = (CKeyboardOcclusionMitigation *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
    return 0;
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v51);
  v51[0] = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  KeyboardOcclusionMitigationTelemetry::Mitigated::StartActivity((KeyboardOcclusionMitigationTelemetry::Mitigated *)v51);
  memset_0(Rect, 0, 0x70uLL);
  v7 = CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, a2) == -1LL && GetWindowRect(a2, (LPRECT)&Rect[8]);
  pvAttribute = 0LL;
  if ( v7
    && DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) >= 0
    && GetWindowRect(a2, &rc2)
    && EqualRect((const RECT *)&Rect[8], &rc2)
    && CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(v4, &pvAttribute) )
  {
    v8 = 1;
    *(_DWORD *)&Rect[40] = GetWindowLongW(a2, -16);
  }
  else
  {
    v8 = 0;
  }
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardOcclusionMitigationImprovement>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_KeyboardOcclusionMitigationImprovement>::GetImpl'::`2'::impl,
    v6);
  v10 = v8
     && (*(_DWORD *)&Rect[40] & 0x70000000) == 0x10000000
     && ((*(_DWORD *)&Rect[40] & 0xC00000) == 0xC00000 || (*(_DWORD *)&Rect[40] & 0x40000) != 0);
  v11 = *(_DWORD *)&Rect[40] & 0x1000000;
  v38 = (*(_DWORD *)&Rect[40] & 0x1000000) != 0;
  v12 = v10 && !(unsigned __int8)IsShellDialogWindow(a2);
  v13 = pvAttribute.bottom - pvAttribute.top;
  v14 = (double)(*((_DWORD *)this + 37) - pvAttribute.top) / (double)(pvAttribute.bottom - pvAttribute.top);
  if ( (int)IsWindowServiceSupportedWithDelegationToAppWindow(a2, v9) >= 0
    || (IsAppWindow = CKeyboardOcclusionMitigation::_IsAppWindow(v15, a2)) )
  {
    IsAppWindow = 1;
  }
  v37 = IsAppWindow;
  IsAppFitForMitigating = v12 && (v14 <= 0.4 || !IsAppWindow);
  CKeyboardOcclusionMitigation::_GetForegroundAppId(v48, a2);
  if ( IsAppFitForMitigating )
  {
    if ( !v48[2] )
      goto LABEL_42;
    v24 = (const unsigned __int16 *)v48;
    if ( v49 >= 8 )
      v24 = v48[0];
    IsAppFitForMitigating = CKeyboardOcclusionMitigation::_IsAppFitForMitigating(this, v24);
    if ( !IsAppFitForMitigating )
    {
      LOBYTE(v18) = 1;
      v20 = 0;
      goto LABEL_25;
    }
  }
  v20 = 0;
  LOBYTE(v18) = 0;
  if ( IsAppFitForMitigating )
  {
LABEL_42:
    if ( (unsigned __int8)IsUnmaximizeAppEnabled(v19, v18) && v11 && GetWindowPlacement(a2, (WINDOWPLACEMENT *)wndpl) )
      CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, a2, 9u);
    *(_DWORD *)&Rect[44] = GetWindowLongW(a2, -16);
    CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
    *(_QWORD *)Rect = a2;
    *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
    v45 = *((_OWORD *)this + 9);
    v25 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
    v26 = v25 - pvAttribute.top;
    v27 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
    v28 = pvAttribute.bottom - v27;
    v29 = *((_DWORD *)this + 37);
    v30 = *((_DWORD *)this + 41);
    v31 = (unsigned int)(v27 - v25);
    uFlags = 16404;
    if ( v13 > v29 - v30 )
    {
      *(_DWORD *)&Rect[28] = v30 + v26;
      if ( (*(_DWORD *)&Rect[40] & 0x40000) != 0 )
      {
        *(_DWORD *)&Rect[36] = v29 - v28;
LABEL_52:
        v33 = *((_QWORD *)this + 14);
        if ( v33 != *((_QWORD *)this + 16)
          || (v34 = CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
                      (char *)this + 104,
                      v33 + 1,
                      v31),
              LOBYTE(v18) = 0,
              v20 = 0,
              v34 >= 0) )
        {
          v35 = (_OWORD *)(*((_QWORD *)this + 13) + 112 * (*((_QWORD *)this + 14))++);
          if ( v35 )
          {
            *v35 = *(_OWORD *)Rect;
            v35[1] = *(_OWORD *)&Rect[16];
            v35[2] = *(_OWORD *)&Rect[32];
            v35[3] = v45;
            v35[4] = wndpl[0];
            v35[5] = wndpl[1];
            v35[6] = wndpl[2];
          }
          if ( (unsigned int)IsShellFrameWindow(a2) )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
            *(_QWORD *)&v39 = 0LL;
            if ( (int)CoreQueryWindowService(
                        a2,
                        &SID_ApplicationFrameInputPaneEventHandler,
                        &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        &v39) >= 0 )
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(*(_QWORD *)v39 + 24LL))(v39, &Rect[8], &Rect[24]);
            v36 = v39;
            if ( (_QWORD)v39 )
            {
              *(_QWORD *)&v39 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
            }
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
          v20 = 1;
          LOBYTE(v18) = 0;
        }
        goto LABEL_25;
      }
      *(_DWORD *)&Rect[36] = v31 + v30 + v26;
    }
    else
    {
      *(_DWORD *)&Rect[36] = v29 - v28;
      *(_DWORD *)&Rect[28] = v29 - v28 - v31;
    }
    uFlags = 16405;
    goto LABEL_52;
  }
LABEL_25:
  v21 = *((_DWORD *)this + 64) == 1;
  v22 = *((_DWORD *)this + 56);
  v23 = v48;
  if ( v49 >= 8 )
    v23 = (unsigned __int16 **)v48[0];
  v39 = *((_OWORD *)this + 10);
  v41 = pvAttribute;
  v42 = *((_OWORD *)this + 13);
  v43 = *((_OWORD *)this + 12);
  Parameter[0] = *((_OWORD *)this + 9);
  KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
    v51,
    Parameter,
    &v43,
    &v42,
    &v41,
    &v39,
    v23,
    v22,
    v38,
    v37,
    IsAppFitForMitigating,
    v20,
    (_BYTE)v18,
    v21);
  std::wstring::_Tidy((void **)v48, 1, 0LL);
  KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated((KeyboardOcclusionMitigationTelemetry::Mitigated *)v51);
  return v20;
}
