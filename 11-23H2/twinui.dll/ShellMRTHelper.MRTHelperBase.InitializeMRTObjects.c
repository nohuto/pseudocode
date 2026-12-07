/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(
        ShellMRTHelper::MRTHelperBase *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v4; // r15
  HRESULT Instance; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  const WCHAR **v9; // rbx
  unsigned __int64 v10; // rcx
  const WCHAR *v11; // rcx
  HRESULT v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  _QWORD *v15; // r14
  __int64 (__fastcall *v16)(__int64, GUID *, char *); // rbx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, GUID *, __int64 *); // rbx
  unsigned int v19; // eax
  __int64 v20; // r9
  __int64 v21; // r8
  int v22; // ecx
  int v23; // ecx
  const wchar_t *v24; // r8
  int v25; // ecx
  int v26; // ecx
  const wchar_t *v27; // rdx
  int ppv; // [rsp+20h] [rbp-40h]
  PWSTR ppszPathOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v30; // [rsp+38h] [rbp-28h]
  __int64 v31; // [rsp+40h] [rbp-20h]
  WCHAR String2[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v4 = (__int64 *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
  {
    return 0LL;
  }
  if ( !*((_BYTE *)this + 45) && !*((_BYTE *)this + 46) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      142LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      a4);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)this);
  if ( Instance < 0 )
  {
    v7 = 144LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( *((_BYTE *)this + 45) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 40LL))(
               *(_QWORD *)this,
               *((_QWORD *)this + 6));
  }
  else
  {
    v9 = (const WCHAR **)((char *)this + 72);
    wcscpy(String2, L".pri");
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 9);
    v10 = *((_QWORD *)this + 10);
    if ( v10 <= 4 || CompareStringOrdinal(&(*v9)[v10 - 4], 4, String2, 4, 1) != 2 )
    {
      ppszPathOut = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v11 = *v9;
      v30 = -1LL;
      v31 = -1LL;
      v12 = PathAllocCombine(v11, L"resources.pri", 0, &ppszPathOut);
      Instance = v12;
      if ( v12 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, PWSTR))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, ppszPathOut);
        if ( v13 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
          goto LABEL_22;
        }
        Instance = v13;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          165LL,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v12);
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      return (unsigned int)Instance;
    }
    result = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, *v9);
  }
  if ( (int)result >= 0 )
  {
LABEL_22:
    v14 = *(_QWORD *)this;
    v15 = (_QWORD *)((char *)this + 16);
    v16 = *(__int64 (__fastcall **)(__int64, GUID *, char *))(**(_QWORD **)this + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
    Instance = v16(v14, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, (char *)this + 16);
    if ( Instance < 0 )
    {
      v7 = 169LL;
      goto LABEL_7;
    }
    v17 = *(_QWORD *)this;
    v18 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(**(_QWORD **)this + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v4);
    Instance = v18(v17, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, v4);
    if ( Instance < 0 )
    {
      v7 = 170LL;
      goto LABEL_7;
    }
    if ( *((_WORD *)this + 21) )
    {
      if ( *((_BYTE *)this + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v15 + 112LL))(
                     *v15,
                     *((unsigned __int16 *)this + 20));
        if ( Instance < 0 )
        {
          v7 = 176LL;
          goto LABEL_7;
        }
      }
      else
      {
        v19 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((_DWORD *)this + 6));
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v20 + 120))(v21, v19);
        if ( Instance < 0 )
        {
          v7 = 180LL;
          goto LABEL_7;
        }
      }
    }
    if ( *((_BYTE *)this + 44) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v15 + 128LL))(
                   *v15,
                   *((unsigned int *)this + 7));
      if ( Instance < 0 )
      {
        v7 = 186LL;
        goto LABEL_7;
      }
    }
    v22 = *((_DWORD *)this + 8);
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            202LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL,
            ppv);
        }
        v24 = L"light";
      }
      else
      {
        v24 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, const wchar_t *))(*(_QWORD *)*v15 + 144LL))(
                   *v15,
                   L"Theme",
                   v24);
      if ( Instance < 0 )
      {
        v7 = 207LL;
        goto LABEL_7;
      }
    }
    v25 = *((_DWORD *)this + 9);
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 != 1 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            224LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL,
            ppv);
        }
        v27 = L"lightunplated";
      }
      else
      {
        v27 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(*(_QWORD *)*v15 + 136LL))(*v15, v27);
      if ( Instance < 0 )
      {
        v7 = 229LL;
        goto LABEL_7;
      }
    }
    return 0LL;
  }
  return result;
}
