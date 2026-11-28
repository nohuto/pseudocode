/*
 * XREFs of ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180013680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     RtlpQueryPhysicalMemoryPolicy @ 0x1800136F0 (RtlpQueryPhysicalMemoryPolicy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnAppRemovedFromBackstack(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  int (__fastcall *v5)(__int64 *, __int64, GUID *, __int64 *); // rbx
  unsigned int i; // esi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD, GUID *, __int64 *); // rdi
  unsigned int v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  HWND hwnd; // [rsp+48h] [rbp-8h] BYREF
  int pvAttribute; // [rsp+78h] [rbp+28h] BYREF

  RtlRunOnceExecuteOnce(&RtlpTestHookInit, RtlpTestHookInitialize, 0LL, 0LL);
  if ( (int)RtlpQueryPhysicalMemoryPolicy(&pvAttribute) >= 0 && pvAttribute <= 10 )
  {
    v4 = *a2;
    v10 = 0LL;
    v5 = *(int (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v4 + 24);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    if ( v5(a2, 1LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v10) >= 0
      && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v9) >= 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        v7 = v10;
        v11 = 0LL;
        v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        if ( v8(v7, i, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v11) >= 0
          && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v11 + 32LL))(v11, &hwnd) >= 0 )
        {
          pvAttribute = 1;
          DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
          pvAttribute = 0;
          DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  }
  return 0LL;
}
