/*
 * XREFs of CFSFolderCallback_Create
 * Callers:
 *     SHELL32_CFSFolderCallback_Create
 * Callees:
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    wil::details::in1diag3::Return_Hr(retaddr, v9, (__int64)"shell\\shell32\\fstree.cpp", (const char *)v8);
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
