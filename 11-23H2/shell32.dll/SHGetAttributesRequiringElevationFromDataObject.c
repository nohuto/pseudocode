/*
 * XREFs of ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z
 *     DeleteItemsInDataObject
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // r12d
  UINT v13; // eax
  void *v14; // rcx
  void *v15; // rcx
  __int16 v16; // r14
  _QWORD *v17; // rax
  void *v18; // rbx
  __int64 v20; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  struct IUnknown *v24; // [rsp+50h] [rbp-39h] BYREF
  __int64 v25; // [rsp+58h] [rbp-31h] BYREF
  int v26; // [rsp+60h] [rbp-29h] BYREF
  __int64 v27; // [rsp+68h] [rbp-21h] BYREF
  LPVOID v28; // [rsp+70h] [rbp-19h] BYREF
  __int64 v29; // [rsp+78h] [rbp-11h] BYREF
  __int64 v30; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v31[8]; // [rsp+88h] [rbp-1h] BYREF

  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( a3 )
  {
    v20 = 0LL;
    v21 = 0;
    LOWORD(v13) = dword_180825BB4;
    if ( !dword_180825BB4 )
    {
      v13 = RegisterClipboardFormatW(L"DataObjectAttributesRequiringElevation");
      dword_180825BB4 = v13;
    }
    if ( ((int)DataObj_GetBlobWithIndex(a3, v13, -1, &v20, 0xCu) < 0 || ((unsigned int)v20 & a4) != a4) && !a2 )
    {
      LODWORD(v20) = a4 | 0x30 | v20;
      v25 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                  (__int64)a3,
                  (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  (__int64)&v25) < 0 )
      {
        v12 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 56LL))(v25, &v21);
        v30 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 72LL))(v25, &v30) >= 0 )
        {
          v24 = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, _BYTE *))(*(_QWORD *)v30 + 24LL))(
                     v30,
                     1LL,
                     &v24,
                     v31) )
          {
            v29 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v24->lpVtbl->QueryInterface)(
                   v24,
                   &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                   &v29) >= 0 )
            {
              v28 = 0LL;
              punk = 0LL;
              pv = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPVOID *, IUnknown **, LPVOID *))(*(_QWORD *)v29 + 32LL))(
                     v29,
                     &v28,
                     &punk,
                     &pv) >= 0 )
              {
                IUnknown_SetSite(punk, punkSite);
                v27 = 0LL;
                if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &GUID_be9da82b_cc54_4b19_8c22_ad7762ff29eb,
                       &v27) >= 0
                  && (*(int (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v27 + 24LL))(v27, pv, &v26) >= 0 )
                {
                  HIDWORD(v20) |= v26;
                }
                IUnknown_SetSite(punk, 0LL);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v27);
              }
              v14 = pv;
              pv = 0LL;
              CoTaskMemFree(v14);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
              v15 = v28;
              v28 = 0LL;
              CoTaskMemFree(v15);
            }
            ATL::AtlComPtrAssign(&v24, 0LL);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v24);
        }
        v16 = dword_180825BB4;
        v17 = GlobalAlloc(0x40u, 0xCuLL);
        v18 = v17;
        if ( v17 )
        {
          *v17 = v20;
          *((_DWORD *)v17 + 2) = v21;
          if ( (int)DataObj_SetGlobalWithIndex(a3, v16, v17) < 0 )
          {
            GlobalFree(v18);
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v30);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v25);
    }
    v10 = HIDWORD(v20) & a4;
    v11 = v21;
  }
  if ( a5 )
  {
    *a5 = v10;
  }
  if ( a6 )
  {
    *a6 = v11;
  }
  return v12;
}
