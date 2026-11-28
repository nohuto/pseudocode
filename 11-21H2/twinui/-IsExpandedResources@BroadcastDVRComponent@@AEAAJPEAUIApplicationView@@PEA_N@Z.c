/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x1800627E8
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18005BA54 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180179ACC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004B8DC (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x180064A44 (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180147860 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall BroadcastDVRComponent::IsExpandedResources(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        bool *a3)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  const wchar_t *v15; // rax
  unsigned __int64 v16; // r9
  NTSTATUS v17; // eax
  unsigned int v18; // ebx
  __int64 v20; // rdx
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  _QWORD v29[2]; // [rsp+90h] [rbp-70h] BYREF
  char v30; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING UnicodeString; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE CapabilitySid[48]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE CapabilityGroupSid[48]; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *a3 = 0;
  v25 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
  v24 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v25, &v24) >= 0 )
  {
    v22 = 0LL;
    v4 = v24;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    v6 = v5(v4, &v22);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x70D,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v8 = v22;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 120LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
      v27 = -1LL;
      v28 = -1LL;
      v10 = v9(v8, 0LL, &v26);
      v11 = v10;
      v7 = -2147023728;
      if ( v10 != -2147023728 )
      {
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x712,
            (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v10);
          v7 = v11;
        }
        else
        {
          v23 = 0LL;
          v21 = 0;
          v29[0] = &v23;
          v29[1] = &v21;
          v30 = 1;
          v12 = QueryApplicationCapabilities(v26, &v23, &v21, 0LL);
          v13 = v12;
          v7 = -2147024444;
          if ( v12 != -2147024444 )
          {
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x72E,
                (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v12);
              v7 = v13;
            }
            else
            {
              UnicodeString = 0LL;
              v14 = 0x7FFFLL;
              v15 = L"expandedResources";
              do
              {
                if ( !*v15 )
                  break;
                ++v15;
                --v14;
              }
              while ( v14 );
              v16 = v14 == 0 ? 0xC000000D : 0;
              if ( v14 )
              {
                UnicodeString.Length = 2 * (0x7FFF - v14);
                UnicodeString.MaximumLength = UnicodeString.Length + 2;
                UnicodeString.Buffer = (PWCH)L"expandedResources";
                v17 = RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid);
                if ( v17 >= 0 )
                {
                  v18 = 0;
                  if ( v21 )
                  {
                    while ( !EqualSid(*(PSID *)(v23 + 8LL * v18), CapabilitySid) )
                    {
                      if ( ++v18 >= v21 )
                        goto LABEL_15;
                    }
                    *a3 = 1;
                  }
LABEL_15:
                  v30 = 0;
                  lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(v29);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
                  goto LABEL_16;
                }
                v16 = (unsigned int)v17;
                v20 = 1855LL;
              }
              else
              {
                v20 = 1844LL;
              }
              v7 = wil::details::in1diag3::Return_NtStatus(
                     retaddr,
                     (void *)v20,
                     (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                     (const char *)v16,
                     0);
            }
          }
          v30 = 0;
          lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(v29);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    goto LABEL_17;
  }
LABEL_16:
  v7 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  return v7;
}
