/*
 * XREFs of ?CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY__@@PEBGIAEBU_GUID@@PEAPEAX@Z @ 0x18036A1E8
 * Callers:
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18036B784 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x18043C31C (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateVerbStateTask(
        struct IUnknown *a1,
        struct IVerbStateTaskCallBack *a2,
        struct IShellItemArray *a3,
        HKEY a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        const struct _GUID *a7,
        void **a8)
{
  HRESULT v12; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-48h] BYREF

  *a8 = 0LL;
  ppv = 0LL;
  v12 = CoCreateInstance(&CLSID_VerbStateTask, 0LL, 1u, &GUID_0774585c_4af7_4008_9b34_df9c2fb52748, &ppv);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, struct IUnknown *, struct IVerbStateTaskCallBack *, struct IShellItemArray *, HKEY, const unsigned __int16 *, unsigned int))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a1,
            a2,
            a3,
            a4,
            a5,
            a6);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))ppv)(
              ppv,
              &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              a8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v12;
}
