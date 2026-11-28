/*
 * XREFs of ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x18034EC60
 * Callers:
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x18034CA9C (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall CProjectionManager::_IsWindowPresentedInGlom(HWND a1, struct IImmersiveApplication *a2)
{
  __int64 v2; // rax
  bool v4; // si
  int (__fastcall *v6)(struct IImmersiveApplication *, __int64, GUID *, __int64 *); // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF
  HWND v12; // [rsp+78h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a2;
  v4 = 0;
  v11 = 0LL;
  v6 = *(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  if ( v6(a2, 1LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v11) >= 0 )
  {
    v7 = v11;
    v10 = 0LL;
    v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    if ( v8(v7, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v10) >= 0
      && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v10 + 32LL))(v10, &v12) >= 0 )
    {
      v4 = v12 == a1;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return v4;
}
