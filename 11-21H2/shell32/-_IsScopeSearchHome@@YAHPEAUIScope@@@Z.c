/*
 * XREFs of ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x18023F298
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802282F0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x18022B4F0 (-IsSearchHome@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall _IsScopeSearchHome(struct IScope *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v4; // [rsp+38h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1
    && (*(int (__fastcall **)(struct IScope *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         0LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, &v6) >= 0
      && v6 == 1
      && (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           0LL,
           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
           &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)v5 + 120LL))(
             v5,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v4) >= 0 )
      {
        v1 = IsSearchHome(v4);
        ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
