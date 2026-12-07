/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BroadcastDVRComponent::IsExpandedResources(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        bool *a3)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  __int64 *AddressOf; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rdi
  int v11; // eax
  unsigned int v12; // edi
  int ApplicationCapabilities; // eax
  unsigned int v14; // edi
  __int64 v15; // rcx
  const wchar_t *v16; // rax
  unsigned __int64 v17; // r9
  NTSTATUS v18; // eax
  unsigned int v19; // ebx
  __int64 v21; // rdx
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  void **v30[2]; // [rsp+90h] [rbp-70h] BYREF
  char v31; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING UnicodeString; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE CapabilitySid[48]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE CapabilityGroupSid[48]; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *a3 = 0;
  v26 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
  v25 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v26, &v25) >= 0 )
  {
    v23 = 0LL;
    v4 = v25;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 24LL);
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf(&v23);
    v7 = v5(v4, AddressOf);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1851LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v7);
    }
    else
    {
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v9 = v23;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 120LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      v11 = v10(v9, 0LL, &v27);
      v12 = v11;
      v8 = -2147023728;
      if ( v11 != -2147023728 )
      {
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1856LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v11);
          v8 = v12;
        }
        else
        {
          v24 = 0LL;
          v22 = 0;
          v30[0] = (void **)&v24;
          v30[1] = (void **)&v22;
          ApplicationCapabilities = QueryApplicationCapabilities(
                                      v27,
                                      (__int64)&v24,
                                      (__int64)&v22,
                                      0LL,
                                      0LL,
                                      0LL,
                                      0LL,
                                      0LL,
                                      0LL);
          v14 = ApplicationCapabilities;
          v8 = -2147024444;
          if ( ApplicationCapabilities != -2147024444 )
          {
            if ( ApplicationCapabilities < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1884LL,
                (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)ApplicationCapabilities);
              v8 = v14;
            }
            else
            {
              UnicodeString = 0LL;
              v15 = 0x7FFFLL;
              v16 = L"expandedResources";
              do
              {
                if ( !*v16 )
                {
                  break;
                }
                ++v16;
                --v15;
              }
              while ( v15 );
              v17 = v15 == 0 ? 0xC000000D : 0;
              if ( v15 )
              {
                UnicodeString.Length = 2 * (0x7FFF - v15);
                UnicodeString.MaximumLength = UnicodeString.Length + 2;
                UnicodeString.Buffer = L"expandedResources";
                v18 = RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid);
                if ( v18 >= 0 )
                {
                  v19 = 0;
                  if ( v22 )
                  {
                    while ( !EqualSid(*(PSID *)(v24 + 8LL * v19), CapabilitySid) )
                    {
                      if ( ++v19 >= v22 )
                      {
                        goto LABEL_15;
                      }
                    }
                    *a3 = 1;
                  }
LABEL_15:
                  v31 = 0;
                  lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(v30);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
                  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v23);
                  goto LABEL_16;
                }
                v17 = (unsigned int)v18;
                v21 = 1901LL;
              }
              else
              {
                v21 = 1890LL;
              }
              v8 = wil::details::in1diag3::Return_NtStatus(
                     retaddr,
                     (void *)v21,
                     (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                     (const char *)v17);
            }
          }
          v31 = 0;
          lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(v30);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v23);
    goto LABEL_17;
  }
LABEL_16:
  v8 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v26);
  return v8;
}
