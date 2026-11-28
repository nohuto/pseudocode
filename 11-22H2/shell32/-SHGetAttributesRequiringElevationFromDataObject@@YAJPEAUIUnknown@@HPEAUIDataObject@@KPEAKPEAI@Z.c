/*
 * XREFs of ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x180023D00
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x1800239E0 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     DeleteItemsInDataObject @ 0x1802A1E20 (DeleteItemsInDataObject.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x18036A8D8 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005854C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18005E018 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
  void *v14; // rcx
  void *v15; // rcx
  unsigned int v16; // r14d
  _QWORD *v17; // rax
  int v18; // r9d
  void *v19; // rbx
  __int64 v21; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  struct IUnknown *v25; // [rsp+50h] [rbp-39h] BYREF
  __int64 v26; // [rsp+58h] [rbp-31h] BYREF
  int v27; // [rsp+60h] [rbp-29h] BYREF
  __int64 v28; // [rsp+68h] [rbp-21h] BYREF
  LPVOID v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h] BYREF
  __int64 v31; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v32[8]; // [rsp+88h] [rbp-1h] BYREF

  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( a3 )
  {
    v21 = 0LL;
    v22 = 0;
    v13 = dword_180825BB4;
    if ( !dword_180825BB4 )
    {
      v13 = RegisterClipboardFormatW(L"DataObjectAttributesRequiringElevation");
      dword_180825BB4 = v13;
    }
    if ( (DataObj_GetBlobWithIndex(a3, v13, -1, &v21, 0xCu) < 0 || ((unsigned int)v21 & a4) != a4) && !a2 )
    {
      LODWORD(v21) = a4 | 0x30 | v21;
      v26 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v26) < 0 )
      {
        v12 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 56LL))(v26, &v22);
        v31 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 72LL))(v26, &v31) >= 0 )
        {
          v25 = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, _BYTE *))(*(_QWORD *)v31 + 24LL))(
                     v31,
                     1LL,
                     &v25,
                     v32) )
          {
            v30 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v25->lpVtbl->QueryInterface)(
                   v25,
                   &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                   &v30) >= 0 )
            {
              v29 = 0LL;
              punk = 0LL;
              pv = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPVOID *, IUnknown **, LPVOID *))(*(_QWORD *)v30 + 32LL))(
                     v30,
                     &v29,
                     &punk,
                     &pv) >= 0 )
              {
                IUnknown_SetSite(punk, punkSite);
                v28 = 0LL;
                if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &GUID_be9da82b_cc54_4b19_8c22_ad7762ff29eb,
                       &v28) >= 0
                  && (*(int (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v28 + 24LL))(v28, pv, &v27) >= 0 )
                {
                  HIDWORD(v21) |= v27;
                }
                IUnknown_SetSite(punk, 0LL);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v28);
              }
              v14 = pv;
              pv = 0LL;
              CoTaskMemFree(v14);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
              v15 = v29;
              v29 = 0LL;
              CoTaskMemFree(v15);
            }
            ATL::AtlComPtrAssign(&v25, 0LL);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v30);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v25);
        }
        v16 = dword_180825BB4;
        v17 = GlobalAlloc(0x40u, 0xCuLL);
        v19 = v17;
        if ( v17 )
        {
          *v17 = v21;
          *((_DWORD *)v17 + 2) = v22;
          if ( (int)DataObj_SetGlobalWithIndex(a3, v16, v17, v18) < 0 )
            GlobalFree(v19);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v26);
    }
    v10 = HIDWORD(v21) & a4;
    v11 = v22;
  }
  if ( a5 )
    *a5 = v10;
  if ( a6 )
    *a6 = v11;
  return v12;
}
