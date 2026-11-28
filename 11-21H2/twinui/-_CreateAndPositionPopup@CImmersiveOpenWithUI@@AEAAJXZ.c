/*
 * XREFs of ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026A5F8
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026AE44 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180071A88 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x180127C70 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x180257314 (--$As@UIObjectWithWindowRect@@@-$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBA.c)
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18026A460 (-_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x18026CA78 (-_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndPositionPopup(CImmersiveOpenWithUI *this)
{
  unsigned int v2; // r14d
  HRESULT v3; // ebx
  char v4; // r13
  bool v5; // r15
  const WCHAR *FileNameW; // rax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rdx
  LPVOID v12; // rbx
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(LPVOID, _QWORD, __int128 *, _QWORD, char *); // r12
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  LPVOID v17; // rbx
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(LPVOID, _QWORD, _DWORD *, char *); // r14
  unsigned int *v20; // rbx
  int v21; // eax
  int v22; // ecx
  int v23; // edi
  int v24; // ebx
  LANGID UserDefaultUILanguage; // ax
  LONG v26; // eax
  LONG v27; // eax
  LPVOID v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(LPVOID, _QWORD, _DWORD *, char *); // rdi
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v38[2]; // [rsp+60h] [rbp-A8h] BYREF
  float v39[2]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v40[2]; // [rsp+70h] [rbp-98h] BYREF
  struct tagRECT v41; // [rsp+78h] [rbp-90h] BYREF
  float v42; // [rsp+88h] [rbp-80h] BYREF
  float v43; // [rsp+8Ch] [rbp-7Ch]
  __int128 v44; // [rsp+98h] [rbp-70h] BYREF
  __int128 v45; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR Filename[264]; // [rsp+B8h] [rbp-50h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = 1;
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v4 = 1;
  if ( v3 >= 0 )
  {
    v5 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      v5 = CompareStringOrdinal(FileNameW, -1, L"OPENWITH.EXE", -1, 1) == 2;
    }
    if ( !*((_QWORD *)this + 35) )
      goto LABEL_33;
    if ( (*((_BYTE *)this + 548) & 1) == 0
      && CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent((HSTRING *)this) )
    {
      *((_DWORD *)this + 137) |= 0x20u;
    }
    v7 = *((_QWORD *)this + 35);
    v33 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v7 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    v3 = v8(v7, &v33);
    if ( v3 >= 0 && v33 )
    {
      v37 = 0LL;
      v44 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(&v33, &v37) >= 0
        && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v37 + 32LL))(v37, &v44) >= 0 )
      {
        *((_DWORD *)this + 129) = 1;
        if ( v5 )
          dword_1805551DC = GetScaleFactorForDevice(1LL);
        v9 = v33;
        v36 = 0LL;
        v45 = 0LL;
        v10 = (*v33)[8];
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v10)(v9, &v36) >= 0
          && v36
          && (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)v36 + 48LL))(v36, &v42) >= 0 )
        {
          v11 = *((_QWORD *)this + 7);
          v4 = 0;
          v42 = v42 + (float)(int)v44;
          v43 = v43 + (float)SDWORD1(v44);
          ScaleAndMapRelativeRectForDevice(1LL, v11, &v42, &v45);
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v33)[10])(
                 v33,
                 &v34) >= 0 )
            v2 = WinRtPlacementToFlyoutPlacement(v34);
          v12 = ppv;
          v13 = *((_QWORD *)this + 9);
          v14 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int128 *, _QWORD, char *))(*(_QWORD *)ppv + 48LL);
          if ( v13 )
          {
            *((_QWORD *)this + 9) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          v3 = v14(v12, *((_QWORD *)this + 7), &v45, v2, (char *)this + 72);
        }
        else
        {
          v15 = v33;
          v34 = 0LL;
          v16 = (*v33)[6];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
          v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v16)(v15, &v34);
          if ( v3 >= 0 )
          {
            if ( v34 )
            {
              v4 = 0;
              v3 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v34 + 48LL))(v34, v39);
              if ( v3 >= 0 )
              {
                v17 = ppv;
                v18 = *((_QWORD *)this + 9);
                v40[0] = v44 + (int)v39[0];
                v40[1] = DWORD1(v44) + (int)v39[1];
                v19 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)ppv + 64LL);
                if ( v18 )
                {
                  *((_QWORD *)this + 9) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                }
                v3 = v19(v17, *((_QWORD *)this + 7), v40, (char *)this + 72);
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
LABEL_33:
        v20 = (unsigned int *)((char *)this + 516);
        CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
          this,
          &v41,
          (enum DISPLAY_DEVICE_TYPE *)this + 129);
        if ( v5 )
          dword_1805551DC = GetScaleFactorForDevice(*v20);
        v21 = ScaleRelativePixelsForDevice(*v20);
        v22 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
        v23 = v21;
        if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
        {
          v24 = 0;
          UserDefaultUILanguage = GetUserDefaultUILanguage();
          `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
          if ( UserDefaultUILanguage )
            v24 = IsBiDiLocale(UserDefaultUILanguage);
          _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v24 != 0);
          v22 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
        }
        v26 = v41.right - v41.left;
        if ( v22 == 1 )
          v27 = v23 + v26;
        else
          v27 = v26 - v23;
        v28 = ppv;
        v38[0] = v41.left + v27 / 2;
        v29 = (unsigned int)((v41.bottom - v41.top) >> 31);
        LODWORD(v29) = (v41.bottom - v41.top) % 4;
        v30 = *((_QWORD *)this + 9);
        v38[1] = v41.top + (v41.bottom - v41.top) / 4;
        v31 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)ppv + 64LL);
        if ( v30 )
        {
          *((_QWORD *)this + 9) = 0LL;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 16LL))(v30, v29);
        }
        v3 = v31(v28, 0LL, v38, (char *)this + 72);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
