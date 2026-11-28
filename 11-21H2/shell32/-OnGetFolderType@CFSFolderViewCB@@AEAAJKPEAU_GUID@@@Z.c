/*
 * XREFs of ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18004E56C
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18004E4B0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804D6D8C (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18004E7C4 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSFolderViewCB::OnGetFolderType(CFSFolderViewCB *this, __int64 a2, struct _GUID *a3)
{
  struct _GUID v5; // xmm0
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  struct _GUID v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( a3 )
    *a3 = FOLDERTYPEID_Invalid;
  if ( *((_DWORD *)this + 22) )
    goto LABEL_4;
  v15[0] = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
  v8 = **v7;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
  v9 = v8(v7, &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48, v15);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 181LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v9,
      v14.Data1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
    return v10;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v15[0] + 24LL))(v15[0], &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 184LL;
    goto LABEL_12;
  }
  *((_DWORD *)this + 22) = 1;
  v14 = v16;
  CFSFolderViewCB::CommitFolderType(this, &v14);
  v11 = (__int64 *)*((_QWORD *)this + 10);
  v12 = *v11;
  v14 = v16;
  (*(void (__fastcall **)(__int64 *, struct _GUID *))(v12 + 160))(v11, &v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
LABEL_4:
  v5 = *(struct _GUID *)(*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 10) + 168LL))(
                          *((_QWORD *)this + 10),
                          &v14);
  if ( a3 )
    *a3 = v5;
  return 0LL;
}
