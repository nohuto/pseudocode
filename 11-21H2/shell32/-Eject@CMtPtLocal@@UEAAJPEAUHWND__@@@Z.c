/*
 * XREFs of ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1803C02F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18025E9E8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1802CF854 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C0204 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1803C37F8 (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803C4D68 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1803C59E4 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x1803C5D44 (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::Eject(CMtPtLocal *this, HWND a2)
{
  int SimpleIDListWithSFGAOFlags; // ebx
  int v4; // eax
  __int64 v5; // rdx
  char v6; // r13
  bool v7; // r14
  char v8; // r15
  void *HandleWithAccessAndShareMode; // rsi
  bool v10; // r12
  int v11; // eax
  char v12; // r15
  HINSTANCE v13; // rax
  bool v15; // [rsp+40h] [rbp-C0h] BYREF
  bool v16; // [rsp+41h] [rbp-BFh] BYREF
  HWND hWnd; // [rsp+48h] [rbp-B8h]
  HMODULE hLibModule; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int16 dwItem1; // [rsp+60h] [rbp-A0h] BYREF
  int dwItem1_2; // [rsp+62h] [rbp-9Eh]
  __int16 dwItem1_6; // [rsp+66h] [rbp-9Ah]
  int v23; // [rsp+68h] [rbp-98h]
  __int16 v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+72h] [rbp-8Eh]
  __int16 v26; // [rsp+76h] [rbp-8Ah]
  int v27; // [rsp+78h] [rbp-88h]
  unsigned __int16 v28[264]; // [rsp+80h] [rbp-80h] BYREF

  hWnd = a2;
  SimpleIDListWithSFGAOFlags = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 148) != 1 )
    goto LABEL_31;
  dwItem1_6 = 0;
  v23 = 0;
  dwItem1 = 10;
  dwItem1_2 = 15;
  SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  v4 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 480LL))(this);
  pv = 0LL;
  if ( !v4 )
  {
    SimpleIDListWithSFGAOFlags = -2147467259;
    v6 = 0;
    goto LABEL_26;
  }
  SimpleIDListWithSFGAOFlags = CreateSimpleIDListWithSFGAOFlags(
                                 (const unsigned __int16 *)this + 26,
                                 v5,
                                 (LPITEMIDLIST *)&pv);
  v6 = 0;
  if ( SimpleIDListWithSFGAOFlags >= 0 )
  {
    v6 = 1;
    SHChangeNotifySuspendResume(1LL, pv, 1LL, 0LL);
    SimpleIDListWithSFGAOFlags = CMountPoint::GetDisplayName(this, (char *)v28, 0x104u);
  }
  v7 = 0;
  v15 = 0;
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
  v16 = 0;
  if ( HandleWithAccessAndShareMode != (void *)-1LL )
  {
    SimpleIDListWithSFGAOFlags = TryVirtualDiscImageDriveEject(HandleWithAccessAndShareMode, hWnd, &v16);
    v10 = v16;
  }
  if ( !v8 && !v10 )
  {
    if ( HandleWithAccessAndShareMode == (void *)-1LL )
    {
LABEL_23:
      SimpleIDListWithSFGAOFlags = CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(this, hWnd, &v15);
      v7 = v15;
      goto LABEL_24;
    }
    v11 = CMtPtLocal::_TryClassicEject(this, HandleWithAccessAndShareMode, hWnd, v28);
    SimpleIDListWithSFGAOFlags = v11;
    if ( v11 == -2147467260 )
    {
      v7 = 1;
      v15 = 1;
    }
    else if ( v11 < 0 )
    {
      v12 = 0;
      goto LABEL_20;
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
  {
LABEL_26:
    hLibModule = 0LL;
    v13 = Shell32Instance::get(&hLibModule);
    ShellMessageBoxW(v13, hWnd, (LPCWSTR)0x823A, (LPCWSTR)0x107B, 0x10010u, v28, v28);
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  if ( v6 )
    SHChangeNotifySuspendResume(0LL, pv, 1LL, 0LL);
  CoTaskMemFree(pv);
LABEL_31:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 148, 0xFFFFFFFF) == 1 )
  {
    v26 = 0;
    v27 = 0;
    v24 = 10;
    v25 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &v24, 0LL);
  }
  return (unsigned int)SimpleIDListWithSFGAOFlags;
}
