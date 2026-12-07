/*
 * XREFs of ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ
 * Callees:
 *     ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ
 *     ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v22; // rdx
  int v23; // eax
  int v24; // ecx
  int v25; // edi
  int v26; // ebx
  LANGID UserDefaultUILanguage; // ax
  LONG v28; // eax
  LONG v29; // eax
  LPVOID v30; // rbx
  __int64 v31; // rcx
  __int64 (__fastcall *v32)(LPVOID, _QWORD, _DWORD *, char *); // rdi
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v37[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A8h] BYREF
  float v40[2]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v41[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v42; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v43; // [rsp+80h] [rbp-88h] BYREF
  float v44; // [rsp+90h] [rbp-78h] BYREF
  float v45; // [rsp+94h] [rbp-74h]
  __int128 v46; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v47; // [rsp+B0h] [rbp-58h] BYREF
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
    {
      goto LABEL_33;
    }
    if ( (*((_BYTE *)this + 556) & 1) == 0
      && CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent((HSTRING *)this) )
    {
      *((_DWORD *)this + 139) |= 0x20u;
    }
    v6 = *((_QWORD *)this + 35);
    v34 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v6 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
    v2 = v7(v6, &v34);
    if ( v2 >= 0 && v34 )
    {
      v39 = 0LL;
      v46 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(&v34, &v39) >= 0
        && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v39 + 32LL))(v39, &v46) >= 0 )
      {
        *((_DWORD *)this + 131) = 1;
        if ( v4 )
        {
          dword_18055304C = GetScaleFactorForDevice(1LL);
        }
        v8 = v34;
        v38 = 0LL;
        v47 = 0LL;
        v9 = (*v34)[8];
        v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v38,
                            &v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v9)(v8, v10) >= 0
          && v38
          && (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)v38 + 48LL))(v38, &v44) >= 0 )
        {
          v11 = 1;
          v12 = *((_QWORD *)this + 7);
          v3 = 0;
          v44 = v44 + (float)(int)v46;
          v45 = v45 + (float)SDWORD1(v46);
          ScaleAndMapRelativeRectForDevice(1LL, v12, (__int64)&v44, (__int64)&v47);
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v34)[10])(
                 v34,
                 &v35) >= 0 )
          {
            v11 = WinRtPlacementToFlyoutPlacement(v35);
          }
          v13 = ppv;
          v14 = *((_QWORD *)this + 9);
          v15 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int128 *, _QWORD, char *))(*(_QWORD *)ppv + 48LL);
          if ( v14 )
          {
            *((_QWORD *)this + 9) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v2 = v15(v13, *((_QWORD *)this + 7), &v47, v11, (char *)this + 72);
        }
        else
        {
          v16 = v34;
          v35 = 0LL;
          v17 = (*v34)[6];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
          v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v17)(v16, &v35);
          if ( v2 >= 0 )
          {
            if ( v35 )
            {
              v3 = 0;
              v2 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v35 + 48LL))(v35, v40);
              if ( v2 >= 0 )
              {
                v18 = ppv;
                v19 = *((_QWORD *)this + 9);
                v41[0] = v46 + (int)v40[0];
                v41[1] = DWORD1(v46) + (int)v40[1];
                v20 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)ppv + 64LL);
                if ( v19 )
                {
                  *((_QWORD *)this + 9) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                }
                v2 = v20(v18, *((_QWORD *)this + 7), v41, (char *)this + 72);
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
    if ( v2 >= 0 )
    {
      if ( v3 )
      {
LABEL_33:
        v21 = (unsigned int *)((char *)this + 524);
        CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
          this,
          &v43,
          (enum DISPLAY_DEVICE_TYPE *)this + 131);
        if ( v4 )
        {
          dword_18055304C = GetScaleFactorForDevice(*v21);
        }
        v23 = ScaleRelativePixelsForDevice(*v21, v22);
        v24 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
        v25 = v23;
        if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
        {
          v26 = 0;
          UserDefaultUILanguage = GetUserDefaultUILanguage();
          `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
          if ( UserDefaultUILanguage )
          {
            v26 = IsBiDiLocale(UserDefaultUILanguage);
          }
          _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v26 != 0);
          v24 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
        }
        v28 = v43.right - v43.left;
        if ( v24 == 1 )
        {
          v29 = v25 + v28;
        }
        else
        {
          v29 = v28 - v25;
        }
        v30 = ppv;
        v31 = *((_QWORD *)this + 9);
        v37[0] = v43.left + v29 / 2;
        v37[1] = v43.top + (v43.bottom - v43.top) / 4;
        v32 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)ppv + 64LL);
        if ( v31 )
        {
          *((_QWORD *)this + 9) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v2 = v32(v30, 0LL, v37, (char *)this + 72);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
