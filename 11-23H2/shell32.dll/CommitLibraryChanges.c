/*
 * XREFs of CommitLibraryChanges
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     LibraryAddLocation
 *     LibraryEnsureSaveLocation
 *     SetLibraryPinState
 */

__int64 __fastcall CommitLibraryChanges(IUnknown *punk, __int64 a2, struct IShellItem *a3)
{
  int Instance; // edi
  struct IShellItem **v7; // rbx
  __int64 v8; // rdx
  void **ppv; // [rsp+20h] [rbp-E0h]
  struct ILibraryDescription *v11; // [rsp+30h] [rbp-D0h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  UINT fuStyle[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( *(_DWORD *)(a2 + 20) )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_LibraryDescription,
                 0LL,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 (void **)&v11);
    if ( Instance >= 0 )
    {
      SetLibraryPinState((struct IUnknown *)v11, 1);
      v7 = (struct IShellItem **)(a2 + 24);
      goto LABEL_5;
    }
  }
  else
  {
    v7 = (struct IShellItem **)(a2 + 24);
    ppv = (void **)&v11;
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *))(**(_QWORD **)(a2 + 24) + 24LL))(
                 *(_QWORD *)(a2 + 24),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
    if ( Instance >= 0 )
    {
LABEL_5:
      phwnd = 0LL;
      IUnknown_GetWindow(punk, &phwnd);
      Instance = LibraryAddLocation(*v7, (__int64)v11, a3, phwnd);
      if ( !Instance )
      {
        LibraryEnsureSaveLocation(v11);
        if ( punk && ((unsigned int (__fastcall *)(IUnknown *))punk->lpVtbl[2].AddRef)(punk) )
        {
          Instance = -2147023673;
LABEL_17:
          (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v11 + 16LL))(v11);
          return (unsigned int)Instance;
        }
        STORAGE_SHCreateShellItemArrayFromShellItem(
          (__int64)a3,
          (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
          (__int64)fuStyle);
        Instance = CLibrarySaveOperation::SaveLibrary(
                     a2,
                     v8,
                     (struct IUnknown *)v11,
                     (unsigned int)(*(_DWORD *)(a2 + 20) != 0) + 1,
                     *(__int64 *)fuStyle,
                     0LL);
        if ( Instance >= 0 && !*(_DWORD *)(a2 + 20) )
        {
          ForceBrowserLayout(v11, (IUnknown *)*v7);
        }
        SafeRelease<IShellItemArray>((__int64 *)fuStyle);
      }
      if ( (int)(Instance + 0x80000000) >= 0
        && Instance != -2147023673
        && (int)LoadCustomMessageForItem(g_hinst, *v7, 0, 0x8774u, (unsigned int)ppv, cText) >= 0 )
      {
        ShellMessageBoxW(g_hinst, phwnd, cText, (LPCWSTR)0x8772, 0);
      }
      goto LABEL_17;
    }
  }
  return (unsigned int)Instance;
}
