/*
 * XREFs of ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18056EC9C
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1801D2F70 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18056EE2C (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18056E6A0 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSFolderViewCB::OnGetFolderType(CFSFolderViewCB *this, __int64 a2, struct _GUID *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 *v11; // rcx
  __int64 v12; // rax
  struct _GUID v13; // xmm0
  struct _GUID v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( a3 )
    *a3 = FOLDERTYPEID_Invalid;
  if ( !*((_DWORD *)this + 24) )
  {
    v15[0] = 0LL;
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 11);
    v6 = **v5;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
    v7 = v6(v5, &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48, v15);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 181LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\fstree.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
      return v8;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v15[0] + 24LL))(v15[0], &v16);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 184LL;
      goto LABEL_8;
    }
    *((_DWORD *)this + 24) = 1;
    v14 = v16;
    CFSFolderViewCB::CommitFolderType(this, &v14);
    v11 = (__int64 *)*((_QWORD *)this + 11);
    v12 = *v11;
    v14 = v16;
    (*(void (__fastcall **)(__int64 *, struct _GUID *))(v12 + 160))(v11, &v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
  }
  v13 = *(struct _GUID *)(*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 11) + 168LL))(
                           *((_QWORD *)this + 11),
                           &v14);
  if ( a3 )
    *a3 = v13;
  return 0LL;
}
