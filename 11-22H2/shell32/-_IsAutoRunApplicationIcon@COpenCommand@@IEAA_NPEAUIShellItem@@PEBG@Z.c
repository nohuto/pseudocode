/*
 * XREFs of ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x180312CC4
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A95B0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006989C (-Release@CMountPoint@@QEAAKXZ.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801AB5B0 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1801C71E8 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall COpenCommand::_IsAutoRunApplicationIcon(
        COpenCommand *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  bool v5; // di
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  CMountPoint *v7; // rbx
  CMountPoint *v9; // [rsp+20h] [rbp-38h] BYREF
  struct CMtPtLocal *v10; // [rsp+28h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  pv = 0LL;
  GetDisplayName = a2->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a2, 2147844096LL, &pv) >= 0
    && (PathComparePaths((WCHAR *)pv, a3) & 8) != 0
    && (int)CMountPoint::GetMountPoint(a2, &v9) >= 0 )
  {
    if ( (int)CMountPoint::GetLocalMountPoint(v9, &v10) >= 0 )
    {
      v7 = v10;
      v5 = (*(unsigned int (__fastcall **)(struct CMtPtLocal *))(*(_QWORD *)v10 + 536LL))(v10) != 0;
      CMountPoint::Release(v7);
    }
    CMountPoint::Release(v9);
  }
  CoTaskMemFree(pv);
  return v5;
}
