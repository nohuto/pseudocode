/*
 * XREFs of ?CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803F0CB8
 * Callers:
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1803F21FC (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1804C27F4 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateVerbStateTask(
        struct IUnknown *a1,
        struct IVerbStateTaskCallBack *a2,
        struct IShellItemArray *a3,
        struct IExplorerCommand *a4,
        HKEY a5,
        const unsigned __int16 *a6,
        unsigned int a7,
        const struct _GUID *a8,
        void **a9)
{
  HRESULT v13; // ebx
  LPVOID ppv; // [rsp+50h] [rbp-58h] BYREF

  *a9 = 0LL;
  ppv = 0LL;
  v13 = CoCreateInstance(&CLSID_VerbStateTask, 0LL, 1u, &GUID_7279885d_4964_4f64_ac94_b1fda9990fec, &ppv);
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(LPVOID, struct IUnknown *, struct IVerbStateTaskCallBack *, struct IShellItemArray *, struct IExplorerCommand *, HKEY, const unsigned __int16 *, unsigned int))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a1,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))ppv)(
              ppv,
              &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              a9);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v13;
}
