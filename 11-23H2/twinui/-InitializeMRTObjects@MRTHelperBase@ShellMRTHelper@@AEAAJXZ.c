/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803ADCB0
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803AF594 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B4B8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180146DA4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18015171C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803AC548 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1803B0D84 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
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
  __int64 **v15; // r14
  __int64 (__fastcall *v16)(__int64, GUID *, char *); // rbx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, GUID *, __int64 *); // rbx
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // r9
  __int64 v23; // r8
  int v24; // ecx
  int v25; // ecx
  const wchar_t *v26; // r8
  int v27; // ecx
  int v28; // ecx
  const wchar_t *v29; // rdx
  int ppv; // [rsp+20h] [rbp-40h]
  PWSTR ppszPathOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v32; // [rsp+38h] [rbp-28h]
  __int64 v33; // [rsp+40h] [rbp-20h]
  WCHAR String2[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v4 = (__int64 *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( !*((_BYTE *)this + 45) && !*((_BYTE *)this + 46) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      142LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      a4);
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
      (void *)v7,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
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
    wcscpy((wchar_t *)String2, L".pri");
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 9);
    v10 = *((_QWORD *)this + 10);
    if ( v10 <= 4 || CompareStringOrdinal(&(*v9)[v10 - 4], 4, String2, 4, 1) != 2 )
    {
      ppszPathOut = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v11 = *v9;
      v32 = -1LL;
      v33 = -1LL;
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
          (void *)0xA5,
          (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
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
    v15 = (__int64 **)((char *)this + 16);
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
      v20 = **v15;
      if ( *((_BYTE *)this + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v20 + 112))(*v15, *((unsigned __int16 *)this + 20));
        if ( Instance < 0 )
        {
          v7 = 176LL;
          goto LABEL_7;
        }
      }
      else
      {
        v21 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((unsigned int *)this + 6), v19, *v15, v20);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v22 + 120))(v23, v21);
        if ( Instance < 0 )
        {
          v7 = 180LL;
          goto LABEL_7;
        }
      }
    }
    if ( *((_BYTE *)this + 44) )
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v15 + 128))(*v15, *((unsigned int *)this + 7));
      if ( Instance < 0 )
      {
        v7 = 186LL;
        goto LABEL_7;
      }
    }
    v24 = *((_DWORD *)this + 8);
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        if ( v25 != 1 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            202LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL,
            ppv);
        v26 = L"light";
      }
      else
      {
        v26 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, const wchar_t *))(**v15 + 144))(
                   *v15,
                   L"Theme",
                   v26);
      if ( Instance < 0 )
      {
        v7 = 207LL;
        goto LABEL_7;
      }
    }
    v27 = *((_DWORD *)this + 9);
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( v28 )
      {
        if ( v28 != 1 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            224LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
            (const char *)0x8000FFFFLL,
            ppv);
        v29 = L"lightunplated";
      }
      else
      {
        v29 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *))(**v15 + 136))(*v15, v29);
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
