/*
 * XREFs of CFSFolderCallback_Create @ 0x18003A5FC
 * Callers:
 *     SHELL32_CFSFolderCallback_Create @ 0x18003A5F0 (SHELL32_CFSFolderCallback_Create.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z @ 0x18003A6C8 (--0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderCallback_Create(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, struct IFSFolderPriv **),
        CFSFolderViewCB **a2)
{
  unsigned int v2; // esi
  __int64 (__fastcall **v5)(_QWORD, GUID *, struct IFSFolderPriv **); // rax
  __int64 (__fastcall *v6)(_QWORD, GUID *, struct IFSFolderPriv **); // rbx
  int v7; // eax
  int v8; // ebx
  CFSFolderViewCB *v9; // rax
  CFSFolderViewCB *v10; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  struct IFSFolderPriv *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  *a2 = 0LL;
  v5 = *a1;
  v14 = 0LL;
  v6 = *v5;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  v7 = v6(a1, &GUID_127f6acb_7e78_4368_83a4_ed1de72baca6, &v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v13 = 414LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\fstree.cpp",
      (const char *)v12,
      (int)v14);
    v2 = v8;
    goto LABEL_4;
  }
  v9 = (CFSFolderViewCB *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
  {
    *a2 = 0LL;
    goto LABEL_7;
  }
  v10 = CFSFolderViewCB::CFSFolderViewCB(v9, v14);
  *a2 = v10;
  if ( !v10 )
  {
LABEL_7:
    v8 = -2147024882;
    v13 = 417LL;
    v12 = 2147942414LL;
    goto LABEL_8;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return v2;
}
