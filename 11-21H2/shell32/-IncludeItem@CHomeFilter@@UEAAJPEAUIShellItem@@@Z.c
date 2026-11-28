/*
 * XREFs of ?IncludeItem@CHomeFilter@@UEAAJPEAUIShellItem@@@Z @ 0x18002F0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x18002F184 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeFilter::IncludeItem(CHomeFilter *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !IsFolderNotStreamItem(a2) )
    return 1LL;
  v9 = 0LL;
  GetParent = a2->lpVtbl->GetParent;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))GetParent)(a2, &v9);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v5,
      v8);
  else
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v9 + 56LL))(
           v9,
           *((_QWORD *)this + 2),
           0x10000000LL,
           v10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return v6;
}
