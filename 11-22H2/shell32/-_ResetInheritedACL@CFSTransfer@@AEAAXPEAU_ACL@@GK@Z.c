/*
 * XREFs of ?_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z @ 0x1805533DC
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180553794 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x180550CA8 (-_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z.c)
 */

void __fastcall CFSTransfer::_ResetInheritedACL(CFSTransfer *this, PACL pDacl, __int16 a3, int a4)
{
  int v8; // eax
  int v9; // ecx
  struct IFSTransferCache *v10; // [rsp+60h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-30h] BYREF
  int v12; // [rsp+70h] [rbp-28h] BYREF

  v12 = 0;
  if ( a4 == 2 || !*((_QWORD *)this + 106) )
    goto LABEL_10;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 24) + 40LL))(
         *((_QWORD *)this + 24),
         2147844096LL,
         &pv) >= 0 )
  {
    if ( (int)CFSTransfer::_GetFSTransferCache(this, &v10) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IFSTransferCache *, LPVOID, _QWORD, int *))(*(_QWORD *)v10 + 24LL))(
             v10,
             pv,
             *((_QWORD *)this + 33),
             &v12);
      v9 = v12;
      if ( v8 < 0 )
        v9 = 0;
      v12 = v9;
      (*(void (__fastcall **)(struct IFSTransferCache *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CoTaskMemFree(pv);
  }
  if ( !v12 )
LABEL_10:
    TreeResetNamedSecurityInfoW(
      *((LPWSTR *)this + 34),
      SE_FILE_OBJECT,
      (a3 & 0x1000) != 0 ? -2147483644 : 536870916,
      0LL,
      0LL,
      pDacl,
      0LL,
      a4 == 1,
      0LL,
      ProgressInvokeNever,
      0LL);
}
