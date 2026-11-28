/*
 * XREFs of ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18044641C
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1804415C0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6840 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A2F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____1 @ 0x18011E7E4 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short_const____1.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A10B8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::_TryClassicEject(CMtPtLocal *this, void *a2, HWND a3, char *a4)
{
  char v8; // di
  signed int Error; // ebx
  HINSTANCE v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  HINSTANCE v14; // rax
  __int64 v15; // rdx
  unsigned __int16 *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int16 *v19; // rcx
  __int64 v20; // rax
  char *v21; // rdx
  unsigned __int16 v22; // r8
  unsigned __int16 *v23; // rax
  int lpOutBuffer; // [rsp+20h] [rbp-E0h]
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE InBuffer[4]; // [rsp+C0h] [rbp-40h] BYREF
  DWORD BytesReturned[3]; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int16 v30[264]; // [rsp+D0h] [rbp-30h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    v8 = 1;
    while ( !DeviceIoControl(a2, 0x90018u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error == -2147024891 )
      {
        hLibModule[0] = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
        {
          v10 = Shell32Instance::get((Shell32Instance *)hLibModule);
          v13 = MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____1(
                  v10,
                  a3,
                  v11,
                  v12,
                  lpOutBuffer,
                  (__int64)a4);
        }
        else
        {
          v14 = Shell32Instance::get((Shell32Instance *)hLibModule);
          v13 = ShellMessageBoxW(v14, a3, (LPCWSTR)0x822A, (LPCWSTR)0x107B, 0x10036u, a4);
        }
        if ( v13 )
        {
          if ( v13 == 2 )
          {
            Error = -2147467260;
            v8 = 0;
          }
          else if ( v13 == 11 )
          {
            Error = 0;
            v8 = 0;
            DeviceIoControl(a2, 0x90020u, 0LL, 0, 0LL, 0, BytesReturned, 0LL);
          }
        }
        else
        {
          v8 = 0;
          Error = ResultFromKnownLastError();
        }
        if ( hLibModule[0] )
          FreeLibrary(hLibModule[0]);
        if ( v8 )
          continue;
      }
      if ( Error < 0 )
        return (unsigned int)Error;
      break;
    }
    InBuffer[0] = 0;
    DeviceIoControl(a2, 0x2D4804u, InBuffer, 1u, 0LL, 0, BytesReturned, 0LL);
  }
  if ( DeviceIoControl(a2, 0x74808u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
    && !SHRegGetStringEx(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugNotification",
          0LL,
          2u,
          v30,
          0x104u) )
  {
    v15 = 260LL;
    v16 = v30;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v15;
    }
    while ( v15 );
    v17 = (260 - v15) & -(__int64)(v15 != 0);
    if ( v15 )
    {
      v18 = 260 - v17;
      v19 = &v30[v17];
      if ( v17 != 260 )
      {
        v20 = 2147483646LL;
        v21 = (char *)((char *)L" " - (char *)v19);
        do
        {
          if ( !v20 )
            break;
          v22 = *(unsigned __int16 *)((char *)v19 + (_QWORD)v21);
          if ( !v22 )
            break;
          *v19++ = v22;
          --v20;
          --v18;
        }
        while ( v18 );
      }
      v23 = v19 - 1;
      if ( v18 )
        v23 = v19;
      *v23 = 0;
      if ( v18 && (int)StringCchCatW(v30, 260LL, a4) >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.fMask = 512;
        pExecInfo.lpFile = L"%windir%\\System32\\RunDll32.exe";
        pExecInfo.lpParameters = v30;
        pExecInfo.nShow = 1;
        ShellExecuteExW(&pExecInfo);
      }
    }
  }
  return (unsigned int)Error;
}
