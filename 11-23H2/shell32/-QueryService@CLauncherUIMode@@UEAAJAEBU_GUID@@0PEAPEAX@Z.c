/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A28C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x1801A175A (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 */

__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _BYTE *v7; // r9
  _BYTE *v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // r8
  _BYTE *v11; // r9
  _BYTE *v12; // r9
  char *v13; // r9
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( IsEqualGUID(a2, (const GUID *)&SID_SInPlaceBrowser) && (*v7 & 1) != 0
    || IsEqualGUID(a2, &IID_IFolderView) && (*v8 & 2) != 0 )
  {
    return (unsigned int)-2147467263;
  }
  else if ( IsEqualGUID(a2, &GUID_4fdd8ae5_be97_43b0_a418_6216a0314385) && (*v11 & 0x10) != 0
         || IsEqualGUID(a2, &GUID_667708d1_a931_4a85_9999_609eaa7dd85a)
         || IsEqualGUID(a2, &GUID_23710692_92e0_4a33_a781_a81596a4cd7d)
         || IsEqualGUID(a2, &IID_IExecuteCommandHost) && *(_DWORD *)(v10 + 116) != -1
         || IsEqualGUID(a2, &GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34)
         || IsEqualGUID(a2, &GUID_728e9d41_2d68_4714_99bd_fae3742125d5)
         || IsEqualGUID(a2, &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3) && (*v12 & 0x20) != 0
         || IsEqualGUID(a2, &stru_18076C240) && *(_BYTE *)(v10 + 152)
         || IsEqualGUID(a2, &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4) && *(_DWORD *)(v10 + 172)
         || IsEqualGUID(a2, (const GUID *)&SID_ExecuteLogUsage) && *v13 < 0 )
  {
    return (**(unsigned int (__fastcall ***)(__int64, const struct _GUID *, void **))(v10 - 40))(v10 - 40, a3, a4);
  }
  else
  {
    CWRLObjectWithGITSite::Site<IServiceProvider>(v10 - 40, &v15);
    if ( v15 )
      v9 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v15 + 24LL))(
             v15,
             a2,
             a3,
             a4);
    else
      v9 = -2147467263;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  }
  return v9;
}
