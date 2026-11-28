/*
 * XREFs of ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18037DE18
 * Callers:
 *     _lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_ @ 0x18037DAD0 (_lambda_f795b398bce3d67861a5d022c6b5ace7_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012F8CC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1802EDD3C (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x18037CBA4 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?Reset@ErrorToastInfo@@QEAAXXZ @ 0x18037DD28 (-Reset@ErrorToastInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CRunningShareUI::_ShowToast(RTL_SRWLOCK *a1, int a2)
{
  int SystemToastPrompt; // esi
  struct ISystemToastPrompt *v5; // rbx
  __int64 (__fastcall *v6)(struct ISystemToastPrompt *, __int64, __int64 *); // rdi
  __int64 (__fastcall *v7)(struct ISystemToastPrompt *, __int64, __int64, PVOID); // rdi
  __int64 v8; // rax
  RTL_SRWLOCK *v9; // r14
  __int128 v10; // xmm6
  int v11; // eax
  const WCHAR *Ptr; // rcx
  int v13; // eax
  __int64 (__fastcall *v14)(struct ISystemToastPrompt *, __int64, __int64, _QWORD); // rdi
  __int64 v15; // rax
  __int64 (__fastcall *v16)(struct ISystemToastPrompt *, __int64, __int64, int *); // rdi
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, GUID *, __int64 *); // rdi
  LPVOID v19; // rbx
  __int64 (__fastcall *v20)(LPVOID, _QWORD, HWND); // rdi
  HWND DesktopWindow; // rax
  __int64 v23; // [rsp+38h] [rbp-79h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-71h] BYREF
  __int64 v25; // [rsp+48h] [rbp-69h] BYREF
  struct ISystemToastPrompt *v26; // [rsp+50h] [rbp-61h] BYREF
  int v27; // [rsp+58h] [rbp-59h] BYREF
  RTL_SRWLOCK *v28; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int16 *v29[3]; // [rsp+68h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-31h] BYREF
  __int64 v31; // [rsp+98h] [rbp-19h]
  __int128 v32; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+7h]

  v26 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  SystemToastPrompt = GetSystemToastPrompt(&v26);
  if ( SystemToastPrompt >= 0 )
  {
    v5 = v26;
    v23 = 0LL;
    v6 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v26 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    SystemToastPrompt = v6(v5, 5LL, &v23);
    if ( SystemToastPrompt < 0 )
    {
LABEL_35:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      goto LABEL_36;
    }
    memset(v29, 0, sizeof(v29));
    SystemToastPrompt = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                          (WCHAR **)v29,
                          (HINSTANCE)&_ImageBase,
                          9546LL);
    if ( SystemToastPrompt >= 0 )
    {
      v7 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, PVOID))(*(_QWORD *)v5 + 56LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&hstringHeader,
        (const WCHAR *)v29[0]);
      SystemToastPrompt = v7(v5, v23, 1LL, hstringHeader.Reserved.Reserved1);
    }
    AcquireSRWLockExclusive(a1 + 6);
    v8 = 7LL;
    v28 = a1 + 6;
    if ( a2 != 1 )
      v8 = 22LL;
    v9 = &a1[v8];
    v10 = *(_OWORD *)&v9[10].Ptr;
    if ( SystemToastPrompt < 0 )
    {
LABEL_25:
      ErrorToastInfo::Reset((ErrorToastInfo *)v9);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
      if ( SystemToastPrompt >= 0 )
      {
        v15 = *(_QWORD *)v5;
        v31 = 0LL;
        v16 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, int *))(v15 + 32);
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.SystemToast.Share",
          0x1Au,
          0x19u);
        SystemToastPrompt = v16(v5, v23, v31, &v27);
        if ( SystemToastPrompt >= 0 && !v27 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
          SystemToastPrompt = CoCreateInstance(
                                (const IID *const)&v9[13],
                                0LL,
                                4u,
                                &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                                &ppv);
          if ( SystemToastPrompt >= 0 )
          {
            v17 = ppv;
            v25 = 0LL;
            v18 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
            SystemToastPrompt = v18(v17, &GUID_b9b939fe_429a_45a0_8934_247a0c66348f, &v25);
            if ( SystemToastPrompt >= 0 )
            {
              v32 = v10;
              SystemToastPrompt = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v25 + 24LL))(
                                    v25,
                                    1LL,
                                    &v32);
              if ( SystemToastPrompt >= 0 )
              {
                v19 = ppv;
                v20 = *(__int64 (__fastcall **)(LPVOID, _QWORD, HWND))(*(_QWORD *)ppv + 24LL);
                DesktopWindow = GetDesktopWindow();
                SystemToastPrompt = v20(v19, 0LL, DesktopWindow);
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
      goto LABEL_35;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    if ( a2 == 1 )
    {
      if ( LODWORD(v9->Ptr) != 3 )
      {
        v32 = 0uLL;
        v33 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        Ptr = (const WCHAR *)v9[4].Ptr;
        *((_QWORD *)&v32 + 1) = -1LL;
        v33 = -1LL;
        SystemToastPrompt = GenerateAppNameFromAppId(Ptr, 0, &v32);
        if ( SystemToastPrompt >= 0 )
        {
          if ( LODWORD(v9->Ptr) == 2 )
            v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)&hstringHeader,
                    (HINSTANCE)&_ImageBase,
                    9548LL,
                    (_QWORD)v32);
          else
            v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)&hstringHeader,
                    (HINSTANCE)&_ImageBase,
                    9547LL,
                    v9[7].Ptr,
                    (_QWORD)v32);
          SystemToastPrompt = v13;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        goto LABEL_22;
      }
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&hstringHeader,
              (HINSTANCE)&_ImageBase,
              9549LL);
    }
    else if ( LODWORD(v9->Ptr) == 3 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&hstringHeader,
              (HINSTANCE)&_ImageBase,
              9551LL);
    }
    else
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&hstringHeader,
              (HINSTANCE)&_ImageBase,
              9550LL,
              v9[7].Ptr);
    }
    SystemToastPrompt = v11;
LABEL_22:
    if ( SystemToastPrompt >= 0 )
    {
      v14 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, _QWORD))(*(_QWORD *)v5 + 56LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&v32,
        (const WCHAR *)hstringHeader.Reserved.Reserved1);
      SystemToastPrompt = v14(v5, v23, 2LL, v32);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_25;
  }
LABEL_36:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  return (unsigned int)SystemToastPrompt;
}
