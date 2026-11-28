/*
 * XREFs of ?CLocationFolderUI_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18062E51C
 * Callers:
 *     SHELL32_CLocationFolderUI_CreateInstance @ 0x18038AB70 (SHELL32_CLocationFolderUI_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@AEAPEAUIShellItem@@@Z @ 0x18062E384 (--$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@AEAPEAUIShe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocationFolderUI_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct IShellItem *v10; // [rsp+20h] [rbp-38h] BYREF
  const struct _ITEMIDLIST_RELATIVE *v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = a1;
  v10 = a2;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CLocationFolderUI,IShellFolder,_ITEMIDLIST_ABSOLUTE const * &,IShellItem * &>(
         &v12,
         &v11,
         (__int64 *)&v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (**v12)(v12, a3, a4);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 148LL;
  }
  else
  {
    v8 = 147LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\shell32\\library_desktop\\locationfolder_ui.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return v7;
}
