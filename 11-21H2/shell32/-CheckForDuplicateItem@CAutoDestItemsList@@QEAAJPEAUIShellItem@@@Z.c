/*
 * XREFs of ?CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z @ 0x180542624
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180544044 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z @ 0x180542AC0 (-GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoDestItemsList::CheckForDuplicateItem(CAutoDestItemsList *this, struct IShellItem *a2)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  unsigned int i; // edi
  struct IShellItem *v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4;
  v5 = 0;
  for ( i = 0; i < (unsigned int)v4; ++i )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    if ( CAutoDestItemsList::GetItemByIndex(this, i, &v8) >= 0
      && ((int (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))v8->lpVtbl->Compare)(
           v8,
           a2,
           805306368LL,
           &v9) >= 0 )
    {
      v5 = v9 == 0 ? 0x80004005 : 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    if ( (v5 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x131,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
        (const char *)v5);
      return v5;
    }
  }
  return 0LL;
}
