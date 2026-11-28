/*
 * XREFs of ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18040F930
 * Callers:
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x18040FA10 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180073654 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::RestoreItem(LPCWSTR *this, struct IShellItem *a2, struct IFileOperation *a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  struct IRecycleBin *v9; // [rsp+28h] [rbp-30h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2,
         2147647488LL,
         &pv);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v6 = CRecycleBinManager::_DiscoverRecycleBin(this, (const unsigned __int16 *)pv, &v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(struct IRecycleBin *, struct IShellItem *, struct IFileOperation *))(*(_QWORD *)v9 + 104LL))(
             v9,
             a2,
             a3);
    CoTaskMemFree(pv);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  }
  return (unsigned int)v6;
}
