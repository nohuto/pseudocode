/*
 * XREFs of ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 * Callers:
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
bool __fastcall LockScreenWidgetPackageHelperBase::IsFileSystemSupported(
        __int64 a1,
        struct winrt::impl::shared_hstring_header *a2)
{
  bool v3; // bl
  signed int v4; // eax
  const WCHAR *v5; // rax
  LPWSTR lpFileSystemNameBuffer; // rdx
  char *v7; // rdx
  char *i; // rax
  __int64 v9; // rcx
  char *v10; // r8
  char *v11; // rax
  __int64 v12; // r9
  const wchar_t *v13; // r8
  bool v14; // cc
  wchar_t v15; // cx
  __int64 v16; // rax
  volatile signed __int32 *v18; // [rsp+48h] [rbp-9h] BYREF
  volatile signed __int32 *v19; // [rsp+50h] [rbp-1h] BYREF
  struct winrt::impl::shared_hstring_header *v20[2]; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v21[2]; // [rsp+68h] [rbp+17h] BYREF
  DWORD nFileSystemNameSize[2]; // [rsp+78h] [rbp+27h]
  unsigned __int64 v23; // [rsp+80h] [rbp+2Fh]

  v20[1] = a2;
  v3 = 0;
  std::wstring::wstring((__int64)v21, 0x104uLL, 0);
  v18 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 **))(**(_QWORD **)a2 + 64LL))(*(_QWORD *)a2, &v18);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  v19 = v18;
  winrt::operator+(v20, (__int64 *)&v19, (__int64)L"\\");
  winrt::hstring::~hstring(&v19);
  v5 = winrt::hstring::c_str((winrt::hstring *)v20);
  if ( GetVolumeInformationW(v5, 0LL, 0, 0LL, 0LL, 0LL, lpFileSystemNameBuffer, nFileSystemNameSize[0]) )
  {
    v7 = (char *)v21;
    if ( v23 >= 8 )
    {
      v7 = (char *)v21[0];
    }
    if ( *(_QWORD *)nFileSystemNameSize >= 4uLL )
    {
      for ( i = v7; ; i = v11 + 2 )
      {
        v9 = (&v7[2 * *(_QWORD *)nFileSystemNameSize - 6] - i) >> 1;
        v10 = 0LL;
        if ( v9 )
        {
          while ( *(_WORD *)i != 78 )
          {
            if ( v9 == 1 )
            {
              goto LABEL_13;
            }
            --v9;
            i += 2;
          }
          v10 = i;
        }
LABEL_13:
        v11 = v10;
        if ( !v10 )
        {
          break;
        }
        v12 = 4LL;
        v13 = L"NTFS";
        if ( *(_WORD *)v11 >= 0x4Eu )
        {
          v14 = *(_WORD *)v11 <= 0x4Eu;
          while ( v14 )
          {
            if ( v12 == 1 )
            {
              v16 = (v11 - v7) >> 1;
              goto LABEL_22;
            }
            --v12;
            v15 = *(const wchar_t *)((char *)++v13 + v11 - (char *)L"NTFS");
            v14 = v15 <= *v13;
            if ( v15 < *v13 )
            {
              break;
            }
          }
        }
      }
    }
    v16 = -1LL;
LABEL_22:
    v3 = v16 != -1;
  }
  winrt::hstring::~hstring((volatile signed __int32 **)v20);
  std::wstring::_Tidy_deallocate((__int64)v21);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(a2);
  return v3;
}
