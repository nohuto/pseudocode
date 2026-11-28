/*
 * XREFs of ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804311E8
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180431890 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18043D660 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 */

__int64 __fastcall AppInfo::_InitContext(AppInfo *this, struct IUnknown *a2, struct IImmersiveMonitor *a3)
{
  HRESULT ApplicationWithTargetingIndicator; // ebx
  struct IImmersiveApplication *v7; // rbx
  int (__fastcall *v8)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v9; // rcx
  struct IImmersiveApplication *v10; // rbx
  int (__fastcall *v11)(struct IImmersiveApplication *, char *); // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  struct IImmersiveApplication *v14; // rcx
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, struct IImmersiveApplication **); // rdi
  struct IImmersiveApplication *v17; // rbx
  __int64 (__fastcall *v18)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp-10h] BYREF
  int v23; // [rsp+80h] [rbp+30h] BYREF
  struct IImmersiveApplication *v24; // [rsp+98h] [rbp+48h] BYREF

  v24 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  ApplicationWithTargetingIndicator = GetApplicationWithTargetingIndicator(a2, a3, &v24);
  if ( ApplicationWithTargetingIndicator >= 0 )
  {
    v7 = v24;
    v22[0] = 0LL;
    v8 = *(int (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
    if ( v8(v7, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v22) >= 0 )
    {
      v9 = v22[0];
      *((_DWORD *)this + 4) = 1;
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 32LL))(v9, (char *)this + 24) >= 0 )
      {
        v10 = v24;
        v11 = *(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v24 + 32LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
        *((_QWORD *)this + 10) = -1LL;
        *((_QWORD *)this + 11) = -1LL;
        if ( v11(v10, (char *)this + 72) >= 0 )
        {
          v12 = *((_QWORD *)this + 12);
          if ( v12 )
          {
            *((_QWORD *)this + 12) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            *((PCWSTR *)this + 9),
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)this + 12);
        }
      }
    }
    v13 = *((_QWORD *)this + 3);
    v14 = v24;
    v23 = 0;
    *((_QWORD *)this + 4) = v13;
    ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v14 + 72LL))(
                                          v14,
                                          &v23);
    if ( ApplicationWithTargetingIndicator >= 0 && !v23 )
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
        v15 = ppvOut;
        v16 = *(__int64 (__fastcall **)(void *, struct IImmersiveApplication **))(*(_QWORD *)ppvOut + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
        ApplicationWithTargetingIndicator = v16(v15, &v24);
        if ( ApplicationWithTargetingIndicator >= 0 )
        {
          v17 = v24;
          v20 = 0LL;
          v18 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
          ApplicationWithTargetingIndicator = v18(v17, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v20);
          if ( ApplicationWithTargetingIndicator >= 0 )
            ApplicationWithTargetingIndicator = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 32LL))(
                                                  v20,
                                                  (char *)this + 32);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        }
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  return (unsigned int)ApplicationWithTargetingIndicator;
}
