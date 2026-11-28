/*
 * XREFs of ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x180355C58
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x18009726C (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::_GetPresentedWindowInGlom(struct IImmersiveApplication *a1)
{
  __int64 v1; // rax
  int (__fastcall *v3)(struct IImmersiveApplication *, __int64, GUID *, __int64 *); // rbx
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v6; // rbx
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF

  v1 = *(_QWORD *)a1;
  v10 = 0LL;
  v9 = 0LL;
  v3 = *(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, __int64 *))(v1 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  if ( v3(a1, 1LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v9) >= 0 )
  {
    v4 = v9;
    v8 = 0LL;
    v5 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
    if ( v5(v4, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v8) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  }
  v6 = v10;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return v6;
}
