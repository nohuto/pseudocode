/*
 * XREFs of ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18040E6A4
 * Callers:
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801C5354 (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180392C34 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18001B674 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18005D160 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801B93A4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801B93A4.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x18040E0E8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18040EFE0 (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
        HWND hwnd,
        HWND a2,
        _QWORD *a3,
        HWND *a4)
{
  char v6; // r14
  unsigned __int16 **v7; // rdx
  int CallingProcessAppId; // ebx
  HWND Ancestor; // rax
  CallerIdentity *v10; // rdi
  unsigned __int16 **v11; // r8
  struct IImmersiveApplication **v12; // r8
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, GUID *, __int64 *); // rdi
  int *v15; // r8
  HWND__ v17[2]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v18; // [rsp+38h] [rbp-81h] BYREF
  int v19; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 v20[2]; // [rsp+44h] [rbp-75h] BYREF
  CallerIdentity::ApiPolicyChecker *v21; // [rsp+48h] [rbp-71h] BYREF
  __int64 v22; // [rsp+50h] [rbp-69h]
  __int64 v23; // [rsp+58h] [rbp-61h]
  __int64 v24; // [rsp+60h] [rbp-59h] BYREF
  HWND__ v25[2]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v26; // [rsp+70h] [rbp-49h]
  __int64 v27; // [rsp+78h] [rbp-41h]
  _BYTE v28[44]; // [rsp+80h] [rbp-39h] BYREF
  int v29; // [rsp+ACh] [rbp-Dh]

  *a3 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v6 = (char)a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v21, v7);
  if ( CallingProcessAppId >= 0 )
  {
    Ancestor = GetAncestor(hwnd, 2u);
    *(_QWORD *)&v25[0].unused = 0LL;
    v26 = 0LL;
    v10 = (CallerIdentity *)Ancestor;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    v26 = -1LL;
    v27 = -1LL;
    CallingProcessAppId = CallerIdentity::GetImmersiveAppIdFromWindow(v10, v25, v11);
    if ( CallingProcessAppId >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v21,
             (const WCHAR **)v25) == 2 )
      {
        *(_QWORD *)&v17[0].unused = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17[0].unused);
        CallingProcessAppId = CallerIdentity::FindApplication((struct IUnknown *)v10, v17, v12);
        if ( CallingProcessAppId >= 0 )
        {
          if ( !v6
            && (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v17[0].unused + 328LL))(
                 *(_QWORD *)&v17[0].unused,
                 0LL)
            && ((*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&v17[0].unused + 216LL))(
                  *(_QWORD *)&v17[0].unused,
                  v28) < 0
             || v29 == 2) )
          {
            CallingProcessAppId = -2147024891;
          }
          else
          {
            v13 = *(_QWORD *)&v17[0].unused;
            v18 = 0LL;
            v14 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(**(_QWORD **)&v17[0].unused + 24LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
            CallingProcessAppId = v14(v13, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v18);
            if ( CallingProcessAppId >= 0 )
            {
              CallingProcessAppId = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, &v24);
              if ( CallingProcessAppId >= 0 )
              {
                if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)&v17[0].unused + 168LL))(
                       *(_QWORD *)&v17[0].unused,
                       &v19) >= 0
                  && v19
                  || (CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v21, v20, v15), *(_DWORD *)v20) )
                {
                  *a3 = v24;
                }
                else
                {
                  CallingProcessAppId = -2147024891;
                }
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17[0].unused);
      }
      else
      {
        CallingProcessAppId = -2147024891;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)CallingProcessAppId;
}
