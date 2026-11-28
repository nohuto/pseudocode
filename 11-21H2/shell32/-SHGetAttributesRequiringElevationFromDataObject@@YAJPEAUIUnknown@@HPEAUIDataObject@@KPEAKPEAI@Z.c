/*
 * XREFs of ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x18000319C
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x180002DC4 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x1802239F8 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     DeleteItemsInDataObject @ 0x18025F870 (DeleteItemsInDataObject.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x180003770 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SHGetAttributesRequiringElevationFromDataObject(
        IUnknown *punkSite,
        int a2,
        struct IDataObject *a3,
        int a4,
        unsigned int *a5)
{
  int v9; // eax
  unsigned int v10; // esi
  UINT v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  __int64 Src; // [rsp+30h] [rbp-59h] BYREF
  int v16; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  struct IUnknown *v19; // [rsp+50h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-31h] BYREF
  int v21; // [rsp+60h] [rbp-29h] BYREF
  __int64 v22; // [rsp+68h] [rbp-21h] BYREF
  LPVOID v23; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h] BYREF
  __int64 v25; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v26[8]; // [rsp+88h] [rbp-1h] BYREF

  v9 = 0;
  v10 = 0;
  if ( a3 )
  {
    Src = 0LL;
    v16 = 0;
    v11 = dword_180756B50;
    if ( !dword_180756B50 )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributesRequiringElevation");
      dword_180756B50 = v11;
    }
    if ( (DataObj_GetBlob(a3, v11, &Src, 0xCu) < 0 || ((unsigned int)Src & a4) != a4) && !a2 )
    {
      LODWORD(Src) = a4 | 0x30 | Src;
      v20 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v20) < 0 )
      {
        v10 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v16);
        v25 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 72LL))(v20, &v25) >= 0 )
        {
          v19 = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, _BYTE *))(*(_QWORD *)v25 + 24LL))(
                     v25,
                     1LL,
                     &v19,
                     v26) )
          {
            v24 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v19->lpVtbl->QueryInterface)(
                   v19,
                   &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                   &v24) >= 0 )
            {
              v23 = 0LL;
              punk = 0LL;
              pv = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPVOID *, IUnknown **, LPVOID *))(*(_QWORD *)v24 + 32LL))(
                     v24,
                     &v23,
                     &punk,
                     &pv) >= 0 )
              {
                IUnknown_SetSite(punk, punkSite);
                v22 = 0LL;
                if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &GUID_be9da82b_cc54_4b19_8c22_ad7762ff29eb,
                       &v22) >= 0
                  && (*(int (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v22 + 24LL))(v22, pv, &v21) >= 0 )
                {
                  HIDWORD(Src) |= v21;
                }
                IUnknown_SetSite(punk, 0LL);
                ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(&v22);
              }
              v12 = pv;
              pv = 0LL;
              CoTaskMemFree(v12);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&punk);
              v13 = v23;
              v23 = 0LL;
              CoTaskMemFree(v13);
            }
            ATL::AtlComPtrAssign(&v19, 0LL);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
        }
        DataObj_SetBlob(a3, dword_180756B50, &Src, 0xCuLL);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v20);
    }
    v9 = HIDWORD(Src) & a4;
  }
  if ( a5 )
    *a5 = v9;
  return v10;
}
