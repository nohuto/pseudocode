/*
 * XREFs of ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1804415C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A2F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____1 @ 0x18011E6CC (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___unsigned_short____1.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A10B8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1803283FC (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804414D4 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1804443A0 (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x180445898 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18044641C (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x1804467A0 (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::Eject(CMtPtLocal *this, HWND a2)
{
  int SimpleIDListWithSFGAOFlags; // ebx
  int v5; // eax
  __int64 v6; // rdx
  bool v7; // si
  char v8; // r15
  void *HandleWithAccessAndShareMode; // r14
  bool v10; // r12
  int v11; // eax
  char v12; // r15
  HINSTANCE v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  HINSTANCE v16; // rax
  UINT fuStyle; // [rsp+20h] [rbp-E0h]
  bool v19; // [rsp+40h] [rbp-C0h] BYREF
  char v20; // [rsp+41h] [rbp-BFh]
  bool v21; // [rsp+42h] [rbp-BEh] BYREF
  HMODULE hLibModule[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int16 dwItem1; // [rsp+60h] [rbp-A0h] BYREF
  int dwItem1_2; // [rsp+62h] [rbp-9Eh]
  __int16 dwItem1_6; // [rsp+66h] [rbp-9Ah]
  int v27; // [rsp+68h] [rbp-98h]
  __int16 v28; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+72h] [rbp-8Eh]
  __int16 v30; // [rsp+76h] [rbp-8Ah]
  int v31; // [rsp+78h] [rbp-88h]
  unsigned __int16 v32[264]; // [rsp+80h] [rbp-80h] BYREF

  SimpleIDListWithSFGAOFlags = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 148) != 1 )
    goto LABEL_34;
  dwItem1_6 = 0;
  v27 = 0;
  dwItem1 = 10;
  dwItem1_2 = 15;
  SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  v5 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 480LL))(this);
  pv = 0LL;
  if ( !v5 )
  {
    SimpleIDListWithSFGAOFlags = -2147467259;
    v20 = 0;
LABEL_26:
    hLibModule[0] = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
    {
      v13 = Shell32Instance::get((Shell32Instance *)hLibModule);
      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____1(
        v13,
        a2,
        v14,
        v15,
        fuStyle,
        (__int64)v32,
        (__int64)v32);
    }
    else
    {
      v16 = Shell32Instance::get((Shell32Instance *)hLibModule);
      ShellMessageBoxW(v16, a2, (LPCWSTR)0x823A, (LPCWSTR)0x107B, 0x10010u, v32, v32);
    }
    if ( hLibModule[0] )
      FreeLibrary(hLibModule[0]);
    goto LABEL_31;
  }
  SimpleIDListWithSFGAOFlags = CreateSimpleIDListWithSFGAOFlags(
                                 (const unsigned __int16 *)this + 26,
                                 v6,
                                 (LPITEMIDLIST *)&pv);
  v20 = 0;
  if ( SimpleIDListWithSFGAOFlags >= 0 )
  {
    v20 = 1;
    SHChangeNotifySuspendResume(1LL, pv, 1LL, 0LL);
    SimpleIDListWithSFGAOFlags = CMountPoint::GetDisplayName(this, (char *)v32, 0x104u);
  }
  v7 = 0;
  v19 = 0;
  if ( SimpleIDListWithSFGAOFlags < 0 )
    goto LABEL_26;
  v8 = 0;
  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 3u);
  if ( HandleWithAccessAndShareMode == (void *)-1LL )
  {
    v8 = 1;
    HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
  }
  v10 = 0;
  v21 = 0;
  if ( HandleWithAccessAndShareMode != (void *)-1LL )
  {
    SimpleIDListWithSFGAOFlags = TryVirtualDiscImageDriveEject(HandleWithAccessAndShareMode, a2, &v21);
    v10 = v21;
  }
  if ( !v8 && !v10 )
  {
    if ( HandleWithAccessAndShareMode == (void *)-1LL )
    {
LABEL_23:
      SimpleIDListWithSFGAOFlags = CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(this, a2, &v19);
      v7 = v19;
      goto LABEL_24;
    }
    v11 = CMtPtLocal::_TryClassicEject(this, HandleWithAccessAndShareMode, a2, v32);
    SimpleIDListWithSFGAOFlags = v11;
    if ( v11 == -2147467260 )
    {
      v7 = 1;
      v19 = 1;
    }
    else
    {
      v19 = 0;
      if ( v11 < 0 )
      {
        v12 = 0;
        goto LABEL_20;
      }
    }
    v12 = 1;
LABEL_20:
    CloseHandle(HandleWithAccessAndShareMode);
    goto LABEL_21;
  }
  v12 = 0;
  if ( HandleWithAccessAndShareMode != (void *)-1LL )
    goto LABEL_20;
LABEL_21:
  if ( !v10 && !v12 )
    goto LABEL_23;
LABEL_24:
  if ( SimpleIDListWithSFGAOFlags < 0 && !v7 )
    goto LABEL_26;
LABEL_31:
  if ( v20 )
    SHChangeNotifySuspendResume(0LL, pv, 1LL, 0LL);
  CoTaskMemFree(pv);
LABEL_34:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 148, 0xFFFFFFFF) == 1 )
  {
    v30 = 0;
    v31 = 0;
    v28 = 10;
    v29 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &v28, 0LL);
  }
  return (unsigned int)SimpleIDListWithSFGAOFlags;
}
