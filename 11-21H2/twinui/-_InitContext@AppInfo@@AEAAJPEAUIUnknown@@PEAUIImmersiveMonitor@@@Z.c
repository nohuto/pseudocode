/*
 * XREFs of ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18042CC3C
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18042D2C8 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x180439050 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 */

__int64 __fastcall AppInfo::_InitContext(AppInfo *this, struct IUnknown *a2, struct IImmersiveMonitor *a3)
{
  HRESULT ApplicationWithTargetingIndicator; // ebx
  struct IImmersiveApplication *v7; // rbx
  int (__fastcall *v8)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v9; // rcx
  struct IImmersiveApplication *v10; // rbx
  int (__fastcall *v11)(struct IImmersiveApplication *, char *); // rdi
  __int64 v12; // rax
  struct IImmersiveApplication *v13; // rcx
  void *v14; // rbx
  __int64 (__fastcall *v15)(void *, struct IImmersiveApplication **); // rdi
  struct IImmersiveApplication *v16; // rbx
  __int64 (__fastcall *v17)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21[2]; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+80h] [rbp+30h] BYREF
  struct IImmersiveApplication *v23; // [rsp+98h] [rbp+48h] BYREF

  v23 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  ApplicationWithTargetingIndicator = GetApplicationWithTargetingIndicator(a2, a3, &v23);
  if ( ApplicationWithTargetingIndicator >= 0 )
  {
    v7 = v23;
    v21[0] = 0LL;
    v8 = *(int (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v21);
    if ( v8(v7, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v21) >= 0 )
    {
      v9 = v21[0];
      *((_DWORD *)this + 4) = 1;
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 32LL))(v9, (char *)this + 24) >= 0 )
      {
        v10 = v23;
        v11 = *(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v23 + 32LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
        *((_QWORD *)this + 10) = -1LL;
        *((_QWORD *)this + 11) = -1LL;
        if ( v11(v10, (char *)this + 72) >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 12);
          SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            *((PCWSTR *)this + 9),
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)this + 12);
        }
      }
    }
    v12 = *((_QWORD *)this + 3);
    v13 = v23;
    v22 = 0;
    *((_QWORD *)this + 4) = v12;
    ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v13 + 72LL))(
                                          v13,
                                          &v22);
    if ( ApplicationWithTargetingIndicator >= 0 && !v22 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      ApplicationWithTargetingIndicator = IUnknown_QueryService(
                                            a2,
                                            &IID_IImmersiveApplicationManager,
                                            &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                                            &ppvOut);
      if ( ApplicationWithTargetingIndicator >= 0 )
      {
        v14 = ppvOut;
        v15 = *(__int64 (__fastcall **)(void *, struct IImmersiveApplication **))(*(_QWORD *)ppvOut + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        ApplicationWithTargetingIndicator = v15(v14, &v23);
        if ( ApplicationWithTargetingIndicator >= 0 )
        {
          v16 = v23;
          v19 = 0LL;
          v17 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          ApplicationWithTargetingIndicator = v17(v16, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v19);
          if ( ApplicationWithTargetingIndicator >= 0 )
            ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 32LL))(
                                                  v19,
                                                  (char *)this + 32);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        }
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v21);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return (unsigned int)ApplicationWithTargetingIndicator;
}
