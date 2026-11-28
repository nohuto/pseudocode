/*
 * XREFs of GetLocationCollectionFromItem @ 0x180630100
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062AD94 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     LibraryAddLocation @ 0x180630E48 (LibraryAddLocation.c)
 * Callees:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18005FC3C (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18030E348 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 */

__int64 __fastcall GetLocationCollectionFromItem(struct IShellItem *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // edi
  struct IShellItem *v8; // [rsp+30h] [rbp-30h] BYREF
  struct ILocationDescription *v9; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v11);
  if ( v5 < 0 )
  {
    if ( (int)GetRealLocation(a1, &v8) >= 0 )
    {
      v5 = STORAGE_SHCreateShellItemArrayFromShellItem(v8, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3);
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
  }
  else
  {
    v5 = SHCoCreateInstance(
           0LL,
           &CLSID_ShellItemArrayAsCollection,
           0LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    if ( v5 >= 0 )
    {
      v6 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 104LL))(v11, &v12);
      if ( v5 >= 0 )
      {
        while ( v6 < v12 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)v11 + 112LL))(
                 v11,
                 v6,
                 &v9);
          if ( v5 >= 0 )
          {
            if ( IsAccessibleLibraryLocation(v9) )
            {
              v5 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, struct IShellItem **))(*(_QWORD *)v9 + 112LL))(
                     v9,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v8);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v8);
                ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
              }
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v9 + 16LL))(v9);
          }
          ++v6;
          if ( v5 < 0 )
            goto LABEL_13;
        }
        v5 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
               ppv,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a3);
      }
LABEL_13:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v5;
}
