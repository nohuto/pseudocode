/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x18000EE20
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x18000FCC0 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003C958 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801ED4CC (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801EE590 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_KXZ @ 0x1803B68D8 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_KXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180547668 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180548120 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(
        ShellMRTHelper::MRTHelperBase *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // r15
  char v6; // al
  HRESULT Instance; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  PCWSTR *v10; // rbx
  unsigned __int64 Count; // rax
  HRESULT v12; // eax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, GUID *, char *); // rbx
  _QWORD *v15; // r14
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, GUID *, char *); // rbx
  __int64 v18; // rdx
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 (__fastcall *v21)(__int64, _QWORD); // r8
  __int64 v22; // r9
  int v23; // ecx
  int v24; // ecx
  const wchar_t *v25; // r8
  int v26; // ecx
  int v27; // ecx
  const wchar_t *v28; // rdx
  unsigned int v29; // eax
  unsigned int v30; // eax
  int ppv; // [rsp+20h] [rbp-40h]
  PWSTR ppszPathOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v33; // [rsp+38h] [rbp-28h]
  __int64 v34; // [rsp+40h] [rbp-20h]
  WCHAR String2[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v5 = (char *)this + 8;
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( *((_BYTE *)this + 45) || (v6 = 1, *((_BYTE *)this + 46)) )
    v6 = 0;
  if ( v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8E,
      (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      a4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(this);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)this);
  if ( Instance < 0 )
  {
    v8 = 144LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance,
      ppv);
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
    wcscpy(String2, L".pri");
    v10 = (PCWSTR *)((char *)this + 72);
    Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount((char *)this + 72);
    if ( Count <= 4 || CompareStringOrdinal(&(*v10)[Count - 4], 4, String2, 4, 1) != 2 )
    {
      ppszPathOut = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
      v33 = -1LL;
      v34 = -1LL;
      v12 = PathAllocCombine(*v10, L"resources.pri", 0, &ppszPathOut);
      Instance = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v12,
          ppv);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
        return (unsigned int)Instance;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, PWSTR))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, ppszPathOut);
      if ( Instance < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
        return (unsigned int)Instance;
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&ppszPathOut);
      goto LABEL_22;
    }
    result = (*(__int64 (__fastcall **)(_QWORD, PCWSTR))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, *v10);
  }
  if ( (int)result >= 0 )
  {
LABEL_22:
    v13 = *(_QWORD *)this;
    v14 = *(__int64 (__fastcall **)(__int64, GUID *, char *))(**(_QWORD **)this + 72LL);
    v15 = (_QWORD *)((char *)this + 16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 16);
    Instance = v14(v13, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, (char *)this + 16);
    if ( Instance < 0 )
    {
      v8 = 169LL;
      goto LABEL_8;
    }
    v16 = *(_QWORD *)this;
    v17 = *(__int64 (__fastcall **)(__int64, GUID *, char *))(**(_QWORD **)this + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v5);
    Instance = v17(v16, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, v5);
    if ( Instance < 0 )
    {
      v8 = 170LL;
      goto LABEL_8;
    }
    if ( *((_WORD *)this + 21) )
    {
      v19 = **((_QWORD **)this + 2);
      if ( *((_BYTE *)this + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v19 + 112))(
                     *((_QWORD *)this + 2),
                     *((unsigned __int16 *)this + 20));
        if ( Instance < 0 )
        {
          v8 = 176LL;
          goto LABEL_8;
        }
      }
      else
      {
        v20 = ShellMRTHelper::Common::ScaleFactorToResourceScale(
                *((unsigned int *)this + 6),
                v18,
                *(_QWORD *)(v19 + 120));
        Instance = v21(v22, v20);
        if ( Instance < 0 )
        {
          v8 = 180LL;
          goto LABEL_8;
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
        v8 = 186LL;
        goto LABEL_8;
      }
    }
    v23 = *((_DWORD *)this + 8);
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        if ( v24 != 1 )
        {
          v30 = wil::verify_hresult<long>(2147549183LL);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xCA,
            (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)v30,
            ppv);
        }
        v25 = L"light";
      }
      else
      {
        v25 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const wchar_t *))(*(_QWORD *)*v15 + 144LL))(
                   *v15,
                   L"Theme",
                   v25);
      if ( Instance < 0 )
      {
        v8 = 207LL;
        goto LABEL_8;
      }
    }
    v26 = *((_DWORD *)this + 9);
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        if ( v27 != 1 )
        {
          v29 = wil::verify_hresult<long>(2147549183LL);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xE0,
            (unsigned int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)v29,
            ppv);
        }
        v28 = L"lightunplated";
      }
      else
      {
        v28 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(*(_QWORD *)*v15 + 136LL))(*v15, v28);
      if ( Instance < 0 )
      {
        v8 = 229LL;
        goto LABEL_8;
      }
    }
    return 0LL;
  }
  return result;
}
