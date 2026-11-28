/*
 * XREFs of ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1804437A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A9A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___6 @ 0x18011FAB8 (MessageBoxHelper--ShellMessageBoxTextScaled___6.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18025DC94 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A1068 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x180445AD8 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::SetLabel(CMtPtLocal *this, HWND hWnd, LPCWSTR lpVolumeName)
{
  HRESULT v6; // ebx
  const WCHAR *v7; // rax
  DWORD LastError; // eax
  CMtPtLocal *v9; // rcx
  HINSTANCE v10; // rax
  __int64 v11; // r8
  HINSTANCE v12; // rax
  __int64 v13; // r8
  __int64 (__fastcall *v14)(void *, __int64, LPCWSTR); // rbx
  __int64 v15; // rax
  HINSTANCE v16; // rax
  HINSTANCE v17; // rax
  HMODULE hLibModule; // [rsp+30h] [rbp-20h] BYREF
  void *v20; // [rsp+38h] [rbp-18h] BYREF

  v6 = -2147467259;
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
  if ( SetVolumeLabelW(v7, lpVolumeName) )
  {
    if ( !CMtPtLocal::CanUseVolume(this) )
      SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
    return 0;
  }
  hLibModule = 0LL;
  LastError = GetLastError();
  if ( LastError )
  {
    switch ( LastError )
    {
      case 5u:
        v6 = CMtPtLocal::_ShowElevationDialog(v9);
        if ( !v6 )
        {
          v6 = CoCreateInstanceAsAdmin(hWnd, &CLSID_MountPointRename, &GUID_92f8d886_ab61_4113_bd4f_2e894397386f, &v20);
          if ( v6 >= 0 )
          {
            v14 = *(__int64 (__fastcall **)(void *, __int64, LPCWSTR))(*(_QWORD *)v20 + 24LL);
            v15 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
            v6 = v14(v20, v15, lpVolumeName);
            if ( v6 == -2147024891 )
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
              {
                v16 = Shell32Instance::get((Shell32Instance *)&hLibModule);
                MessageBoxHelper::ShellMessageBoxTextScaled___6(v16, hWnd, (LPCWSTR)0x700C);
              }
              else
              {
                v17 = Shell32Instance::get((Shell32Instance *)&hLibModule);
                ShellMessageBoxW(v17, hWnd, (LPCWSTR)0x700C, (LPCWSTR)0x1092, 0x10010u);
              }
              v6 = 1;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
          }
        }
        goto LABEL_32;
      case 0x13u:
        v6 = 1;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
        {
          v10 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v11 = 28685LL;
          goto LABEL_12;
        }
        v12 = Shell32Instance::get((Shell32Instance *)&hLibModule);
        v13 = 28685LL;
        break;
      case 0x9Au:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
        {
          v10 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v11 = 4241LL;
          goto LABEL_12;
        }
        v12 = Shell32Instance::get((Shell32Instance *)&hLibModule);
        v13 = 4241LL;
        break;
      case 0x3EDu:
        v6 = 1;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
        {
          v10 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v11 = 4243LL;
          goto LABEL_12;
        }
        v12 = Shell32Instance::get((Shell32Instance *)&hLibModule);
        v13 = 4243LL;
        break;
      default:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
        {
          v10 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v11 = 28689LL;
LABEL_12:
          MessageBoxHelper::ShellMessageBoxTextScaled___6(v10, hWnd, (LPCWSTR)v11);
          goto LABEL_32;
        }
        v12 = Shell32Instance::get((Shell32Instance *)&hLibModule);
        v13 = 28689LL;
        break;
    }
    ShellMessageBoxW(v12, hWnd, (LPCWSTR)v13, (LPCWSTR)0x1092, 0x10010u);
  }
LABEL_32:
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return (unsigned int)v6;
}
