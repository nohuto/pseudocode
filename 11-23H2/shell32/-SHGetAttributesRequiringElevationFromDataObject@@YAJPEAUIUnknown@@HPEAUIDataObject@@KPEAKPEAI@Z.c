/*
 * XREFs of ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x180027AB0
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x18002778C (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     DeleteItemsInDataObject @ 0x1802A1DD0 (DeleteItemsInDataObject.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x18036A0D8 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18005F9E8 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SHGetAttributesRequiringElevationFromDataObject(
        IUnknown *punkSite,
        int a2,
        struct IDataObject *a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6)
{
  int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // r12d
  UINT v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  void *v16; // rcx
  void *v17; // rcx
  unsigned int v18; // r14d
  _QWORD *v19; // rax
  int v20; // r9d
  void *v21; // rbx
  __int64 v23; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  struct IUnknown *v27; // [rsp+50h] [rbp-39h] BYREF
  __int64 v28; // [rsp+58h] [rbp-31h] BYREF
  int v29; // [rsp+60h] [rbp-29h] BYREF
  __int64 v30; // [rsp+68h] [rbp-21h] BYREF
  LPVOID v31; // [rsp+70h] [rbp-19h] BYREF
  __int64 v32; // [rsp+78h] [rbp-11h] BYREF
  __int64 v33; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v34[8]; // [rsp+88h] [rbp-1h] BYREF

  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( a3 )
  {
    v23 = 0LL;
    v24 = 0;
    v13 = dword_180825BB4;
    if ( !dword_180825BB4 )
    {
      v13 = RegisterClipboardFormatW(L"DataObjectAttributesRequiringElevation");
      dword_180825BB4 = v13;
    }
    if ( (DataObj_GetBlobWithIndex(a3, v13, -1, &v23, 0xCu) < 0 || ((unsigned int)v23 & a4) != a4) && !a2 )
    {
      LODWORD(v23) = a4 | 0x30 | v23;
      v28 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v28) < 0 )
      {
        v12 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 56LL))(v28, &v24);
        v33 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 72LL))(v28, &v33) >= 0 )
        {
          v27 = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, _BYTE *))(*(_QWORD *)v33 + 24LL))(
                     v33,
                     1LL,
                     &v27,
                     v34) )
          {
            v32 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v27->lpVtbl->QueryInterface)(
                   v27,
                   &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                   &v32) >= 0 )
            {
              v31 = 0LL;
              punk = 0LL;
              pv = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPVOID *, IUnknown **, LPVOID *))(*(_QWORD *)v32 + 32LL))(
                     v32,
                     &v31,
                     &punk,
                     &pv) >= 0 )
              {
                IUnknown_SetSite(punk, punkSite);
                v30 = 0LL;
                if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &GUID_be9da82b_cc54_4b19_8c22_ad7762ff29eb,
                       &v30) >= 0
                  && (*(int (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v30 + 24LL))(v30, pv, &v29) >= 0 )
                {
                  HIDWORD(v23) |= v29;
                }
                IUnknown_SetSite(punk, 0LL);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v30);
              }
              v16 = pv;
              pv = 0LL;
              CoTaskMemFree(v16);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
              v17 = v31;
              v31 = 0LL;
              CoTaskMemFree(v17);
            }
            ATL::AtlComPtrAssign(&v27, 0LL);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v32);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v27, v14, v15);
        }
        v18 = dword_180825BB4;
        v19 = GlobalAlloc(0x40u, 0xCuLL);
        v21 = v19;
        if ( v19 )
        {
          *v19 = v23;
          *((_DWORD *)v19 + 2) = v24;
          if ( (int)DataObj_SetGlobalWithIndex(a3, v18, v19, v20) < 0 )
            GlobalFree(v21);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v33);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v28);
    }
    v10 = HIDWORD(v23) & a4;
    v11 = v24;
  }
  if ( a5 )
    *a5 = v10;
  if ( a6 )
    *a6 = v11;
  return v12;
}
