/*
 * XREFs of ?RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x180433204
 * Callers:
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x180434B60 (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     Pidl_Set @ 0x1800DF4B8 (Pidl_Set.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_RegisterObjectParam_5 @ 0x1801C0E18 (BindCtx_RegisterObjectParam_5.c)
 */

__int64 __fastcall RelocateFolder(struct IUnknown *a1, IUnknown *a2, struct IBindCtx *a3)
{
  int v3; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  LPBC v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v17; // [rsp+68h] [rbp-98h]
  __int16 v18; // [rsp+270h] [rbp+170h]
  int v19; // [rsp+478h] [rbp+378h]
  int v20; // [rsp+47Ch] [rbp+37Ch]

  v3 = 0;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_cd9617e6_e67f_4f7b_8b64_11b05f507868,
         &v12) < 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
           &v10) < 0 )
      return (unsigned int)v3;
    memset_0(&pv, 0, 0x420uLL);
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 56LL))(v10, &pv) < 0 )
    {
      v7 = -1;
      v19 = -1;
      v20 = -1;
    }
    else
    {
      v7 = v20;
      if ( v20 != -1 && (v20 & 0x4000) != 0 )
      {
        Pidl_Set((volatile __int64 *)&pv, 0LL);
        v7 = v20;
        v17 = 0;
        v18 = 0;
      }
    }
    if ( !pv && (v7 == -1 || (v7 & 0x4000) == 0) )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v10 + 40LL))(v10, &ppidl);
      if ( v3 < 0 )
      {
LABEL_23:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        return (unsigned int)v3;
      }
      pv = ppidl;
    }
    v3 = SHGetIDListFromObject(a2, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v15);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v15 + 32LL))(
               v15,
               0LL,
               &v14,
               0LL);
        if ( v3 >= 0 )
        {
          v3 = BindCtx_RegisterObjectParam_5(a3, v8, v14, &v13);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, LPBC, LPITEMIDLIST, LPVOID *))(*(_QWORD *)v10 + 48LL))(
                   v10,
                   v13,
                   ppidl,
                   &pv);
            ((void (__fastcall *)(LPBC))v13->lpVtbl->Release)(v13);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      CoTaskMemFree(ppidl);
    }
    CoTaskMemFree(pv);
    goto LABEL_23;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v12 + 24LL))(v12, a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v3;
}
