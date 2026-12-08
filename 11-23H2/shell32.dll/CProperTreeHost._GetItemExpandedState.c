/*
 * XREFs of ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetTemporaryPropertyForItem
 *     ShouldNavPaneShowAllFolders
 *     SHSetTemporaryPropertyForItem
 */

// Hidden C++ exception states: #wind=2
char __fastcall CProperTreeHost::_GetItemExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  IShellItem *lpVtbl; // rbx
  char v5; // r14
  unsigned int i; // r15d
  __int64 v7; // rsi
  int (__fastcall *v8)(__int64, _QWORD, GUID *, IShellItem **); // rdi
  bool v9; // zf
  struct IShellItem v11; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v15[4]; // [rsp+60h] [rbp-10h] BYREF
  _BYTE v16[4]; // [rsp+64h] [rbp-Ch] BYREF

  lpVtbl = a2;
  v11.lpVtbl = (struct IShellItemVtbl *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 62) + 24LL))(*((_QWORD *)this + 62), &v13) >= 0 )
  {
    for ( i = 0; lpVtbl && i < v13; ++i )
    {
      psi = 0LL;
      v7 = *((_QWORD *)this + 62);
      v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(*(_QWORD *)v7 + 32LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
      if ( v8(v7, i, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &psi) >= 0
        && !((unsigned int (__fastcall *)(IShellItem *, struct IShellItem *, __int64, _BYTE *))psi->lpVtbl->Compare)(
              psi,
              a2,
              0x10000000LL,
              v15) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
        ppropvar.vt = 0;
        if ( SHGetTemporaryPropertyForItem(psi, &propkey, &ppropvar) < 0
          || ppropvar.vt != 11
          || (v5 = 1, ppropvar.iVal != -1) )
        {
          v5 = 0;
        }
        PropVariantClear(&ppropvar);
        lpVtbl = (IShellItem *)v11.lpVtbl;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
    }
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 65) + 56LL))(
          *((_QWORD *)this + 65),
          a2,
          0x10000000LL,
          v16) )
  {
    if ( !(unsigned int)ShouldNavPaneShowAllFolders() || (v9 = v5 == 0, v5 = 1, v9) )
    {
      v5 = 0;
    }
  }
  if ( lpVtbl )
  {
    ppropvar.vt = 11;
    ppropvar.iVal = 0;
    SHSetTemporaryPropertyForItem(lpVtbl, &propkey, &ppropvar);
    (*(void (__fastcall **)(_QWORD, IShellItem *))(**((_QWORD **)this + 62) + 40LL))(*((_QWORD *)this + 62), lpVtbl);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return v5;
}
