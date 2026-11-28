/*
 * XREFs of ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803C31F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801FCA70 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18025E9E8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1803C58D8 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::SetLabel(CMtPtLocal *this, HWND a2, LPCWSTR lpVolumeName)
{
  HRESULT v6; // ebx
  const WCHAR *v7; // rax
  DWORD LastError; // eax
  CMtPtLocal *v9; // rcx
  HINSTANCE v10; // rax
  __int64 v11; // r8
  __int64 (__fastcall *v12)(void *, __int64, LPCWSTR); // rbx
  __int64 v13; // rax
  HINSTANCE v14; // rax
  HMODULE hLibModule; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2147467259;
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
  if ( SetVolumeLabelW(v7, lpVolumeName) )
  {
    if ( !CMtPtLocal::CanUseVolume(this) )
      SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
    return 0;
  }
  else
  {
    hLibModule = 0LL;
    LastError = GetLastError();
    if ( LastError )
    {
      if ( LastError == 5 )
      {
        v6 = CMtPtLocal::_ShowElevationDialog(v9);
        if ( !v6 )
        {
          v6 = CoCreateInstanceAsAdmin(a2, &CLSID_MountPointRename, &GUID_92f8d886_ab61_4113_bd4f_2e894397386f, &v17);
          if ( v6 >= 0 )
          {
            v12 = *(__int64 (__fastcall **)(void *, __int64, LPCWSTR))(*(_QWORD *)v17 + 24LL);
            v13 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
            v6 = v12(v17, v13, lpVolumeName);
            if ( v6 == -2147024891 )
            {
              v14 = Shell32Instance::get(&hLibModule);
              ShellMessageBoxW(v14, a2, (LPCWSTR)0x700C, (LPCWSTR)0x1092, 0x10010u);
              v6 = 1;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
      }
      else
      {
        switch ( LastError )
        {
          case 0x13u:
            v6 = 1;
            v10 = Shell32Instance::get(&hLibModule);
            v11 = 28685LL;
            break;
          case 0x9Au:
            v10 = Shell32Instance::get(&hLibModule);
            v11 = 4241LL;
            break;
          case 0x3EDu:
            v6 = 1;
            v10 = Shell32Instance::get(&hLibModule);
            v11 = 4243LL;
            break;
          default:
            v10 = Shell32Instance::get(&hLibModule);
            v11 = 28689LL;
            break;
        }
        ShellMessageBoxW(v10, a2, (LPCWSTR)v11, (LPCWSTR)0x1092, 0x10010u);
      }
    }
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  return (unsigned int)v6;
}
