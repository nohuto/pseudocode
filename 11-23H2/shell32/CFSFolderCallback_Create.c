/*
 * XREFs of CFSFolderCallback_Create @ 0x18056F104
 * Callers:
 *     SHELL32_CFSFolderCallback_Create @ 0x18038A300 (SHELL32_CFSFolderCallback_Create.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z @ 0x18056E5E8 (--0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z.c)
 */

__int64 __fastcall CFSFolderCallback_Create(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, struct IFSFolderPriv **),
        CFSFolderViewCB **a2)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, struct IFSFolderPriv **); // rax
  __int64 (__fastcall *v5)(_QWORD, GUID *, struct IFSFolderPriv **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  CFSFolderViewCB *v10; // rax
  CFSFolderViewCB *v11; // rax
  struct IFSFolderPriv *v13; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v3 = *a1;
  v13 = 0LL;
  v5 = *v3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  v6 = v5(a1, &GUID_127f6acb_7e78_4368_83a4_ed1de72baca6, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 414LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\fstree.cpp", (const char *)v8);
    goto LABEL_9;
  }
  v10 = (CFSFolderViewCB *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v10 )
  {
    *a2 = 0LL;
    goto LABEL_7;
  }
  v11 = CFSFolderViewCB::CFSFolderViewCB(v10, v13);
  *a2 = v11;
  if ( !v11 )
  {
LABEL_7:
    v7 = -2147024882;
    v9 = 417LL;
    v8 = 2147942414LL;
    goto LABEL_8;
  }
  v7 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v7;
}
