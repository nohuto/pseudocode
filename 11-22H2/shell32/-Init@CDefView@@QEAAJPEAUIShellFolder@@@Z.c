/*
 * XREFs of ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800BB5E0
 * Callers:
 *     SHCreateShellFolderView @ 0x1800BB430 (SHCreateShellFolderView.c)
 * Callees:
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x180041454 (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     CItemStoreFilter_CreateInstanceEx @ 0x180079188 (CItemStoreFilter_CreateInstanceEx.c)
 *     SHGetItemFromObject @ 0x1800BB260 (SHGetItemFromObject.c)
 *     SHBindWithFolder2Shim @ 0x1800BB81C (SHBindWithFolder2Shim.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1801186AC (BindCtx_CreateWithObjectParam_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::Init(CDefView *this, struct IShellFolder *a2)
{
  HRESULT Instance; // ebx
  __int64 v5; // rsi
  IUnknown **v6; // r15
  IUnknown **v7; // r14
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  Instance = BindCtx_CreateWithObjectParam_0(this, *((_QWORD *)this + 77), &v9);
  if ( Instance >= 0 )
  {
    v5 = v9;
    v6 = (IUnknown **)((char *)this + 600);
    Instance = SHBindWithFolder2Shim(a2, 0LL, v9, (char *)this + 600);
    if ( Instance >= 0 )
    {
      ((void (__fastcall *)(struct IShellFolder *, GUID *, char *))a2->lpVtbl->QueryInterface)(
        a2,
        &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
        (char *)this + 608);
      v7 = (IUnknown **)((char *)this + 792);
      Instance = SHGetItemFromObject(*v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 99);
      if ( Instance >= 0 )
      {
        Instance = SHGetIDListFromObject(*v7, (LPITEMIDLIST *)this + 98);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64 *))(*v7)->lpVtbl[1].AddRef)(*v7, &v9);
          if ( Instance == -2147221019 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v7)->lpVtbl->QueryInterface)(
                         *v7,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v9);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
                         v9,
                         0LL,
                         &BHID_SFObject,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         (char *)this + 592);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            if ( Instance >= 0 )
            {
              if ( *((_QWORD *)this + 26) )
              {
                v9 = 0LL;
                if ( (*(int (__fastcall **)(char *, GUID *, GUID *, __int64 *))(*((_QWORD *)this + 25) + 24LL))(
                       (char *)this + 200,
                       &IID_IFolderView,
                       &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
                       &v9) >= 0 )
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
                    v9,
                    *((_QWORD *)this + 26),
                    *((_QWORD *)this + 26));
                ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(&v9);
              }
              Instance = CItemStoreFilter_CreateInstanceEx(
                           *((struct _ITEMIDLIST_ABSOLUTE **)this + 98),
                           0LL,
                           &GUID_7e1af054_83a6_47fc_ab27_a58ae8d9c705,
                           (void **)this + 128);
              if ( Instance >= 0 )
                Instance = CViewSettings_CreateInstance(
                             *v6,
                             *((_QWORD *)this + 113),
                             *((_QWORD *)this + 128),
                             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                             (char *)this + 1352);
            }
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)Instance;
}
