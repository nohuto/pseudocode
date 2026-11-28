/*
 * XREFs of ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282270
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282AD0 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x1801560AC (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18019908C (-IsBiDiLocale@@YAHK@Z.c)
 *     ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026C984 (--$As@UIObjectWithWindowRect@@@-$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBA.c)
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x1802820D8 (-_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x1802845E0 (-_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndPositionPopup(CImmersiveOpenWithUI *this)
{
  HRESULT v2; // ebx
  char v3; // r13
  bool v4; // r15
  const WCHAR *FileNameW; // rax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rdx
  LPVOID v13; // rbx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(LPVOID, _QWORD, __int128 *, _QWORD, char *); // r12
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  LPVOID v18; // rbx
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(LPVOID, _QWORD, _DWORD *, char *); // rsi
  unsigned int *v21; // rbx
  int v22; // ecx
  int v23; // eax
  int v24; // edi
  int v25; // ebx
  LANGID UserDefaultUILanguage; // ax
  LONG v27; // eax
  LONG v28; // eax
  LPVOID v29; // rbx
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(LPVOID, _QWORD, _DWORD *, char *); // rdi
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v36[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h] BYREF
  float v39[2]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v40[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v42; // [rsp+80h] [rbp-88h] BYREF
  float v43; // [rsp+90h] [rbp-78h] BYREF
  float v44; // [rsp+94h] [rbp-74h]
  __int128 v45; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR Filename[264]; // [rsp+C8h] [rbp-40h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v3 = 1;
  if ( v2 >= 0 )
  {
    v4 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      v4 = CompareStringOrdinal(FileNameW, -1, L"OPENWITH.EXE", -1, 1) == 2;
    }
    if ( !*((_QWORD *)this + 35) )
      goto LABEL_33;
    if ( (*((_BYTE *)this + 556) & 1) == 0
      && CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent((HSTRING *)this) )
    {
      *((_DWORD *)this + 139) |= 0x20u;
    }
    v6 = *((_QWORD *)this + 35);
    v33 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v6 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    v2 = v7(v6, &v33);
    if ( v2 >= 0 && v33 )
    {
      v38 = 0LL;
      v45 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(&v33, &v38) >= 0
        && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v38 + 32LL))(v38, &v45) >= 0 )
      {
        *((_DWORD *)this + 131) = 1;
        if ( v4 )
          dword_18055406C = GetScaleFactorForDevice(1LL);
        v8 = v33;
        v37 = 0LL;
        v46 = 0LL;
        v9 = (*v33)[8];
        v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v37,
                            &v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v9)(v8, v10) >= 0
          && v37
          && (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)v37 + 48LL))(v37, &v43) >= 0 )
        {
          v11 = 1;
          v12 = *((_QWORD *)this + 7);
          v3 = 0;
          v43 = v43 + (float)(int)v45;
          v44 = v44 + (float)SDWORD1(v45);
          ScaleAndMapRelativeRectForDevice(1LL, v12, &v43, &v46);
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v33)[10])(
                 v33,
                 &v34) >= 0 )
            v11 = WinRtPlacementToFlyoutPlacement(v34);
          v13 = ppv;
          v14 = *((_QWORD *)this + 9);
          v15 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int128 *, _QWORD, char *))(*(_QWORD *)ppv + 48LL);
          if ( v14 )
          {
            *((_QWORD *)this + 9) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v2 = v15(v13, *((_QWORD *)this + 7), &v46, v11, (char *)this + 72);
        }
        else
        {
          v16 = v33;
          v34 = 0LL;
          v17 = (*v33)[6];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
          v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v17)(v16, &v34);
          if ( v2 >= 0 )
          {
            if ( v34 )
            {
              v3 = 0;
              v2 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v34 + 48LL))(v34, v39);
              if ( v2 >= 0 )
              {
                v18 = ppv;
                v19 = *((_QWORD *)this + 9);
                v40[0] = v45 + (int)v39[0];
                v40[1] = DWORD1(v45) + (int)v39[1];
                v20 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)ppv + 64LL);
                if ( v19 )
                {
                  *((_QWORD *)this + 9) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                }
                v2 = v20(v18, *((_QWORD *)this + 7), v40, (char *)this + 72);
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    if ( v2 >= 0 )
    {
      if ( v3 )
      {
LABEL_33:
        v21 = (unsigned int *)((char *)this + 524);
        CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
          this,
          &v42,
          (enum DISPLAY_DEVICE_TYPE *)this + 131);
        if ( v4 )
          dword_18055406C = GetScaleFactorForDevice(*v21);
        ScaleRelativePixelsForDevice(*v21);
        v22 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
        v24 = v23;
        if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
        {
          v25 = 0;
          UserDefaultUILanguage = GetUserDefaultUILanguage();
          `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
          if ( UserDefaultUILanguage )
            v25 = IsBiDiLocale(UserDefaultUILanguage);
          _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v25 != 0);
          v22 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
        }
        v27 = v42.right - v42.left;
        if ( v22 == 1 )
          v28 = v24 + v27;
        else
          v28 = v27 - v24;
        v29 = ppv;
        v30 = *((_QWORD *)this + 9);
        v36[0] = v42.left + v28 / 2;
        v36[1] = v42.top + (v42.bottom - v42.top) / 4;
        v31 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)ppv + 64LL);
        if ( v30 )
        {
          *((_QWORD *)this + 9) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        v2 = v31(v29, 0LL, v36, (char *)this + 72);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
