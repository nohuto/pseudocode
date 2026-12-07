/*
 * XREFs of ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     UsersLibrariesFolderUI_CreateInstance
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
        volatile int **a1,
        struct IShellFolder **a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3)
{
  void *v6; // rax
  volatile int *v7; // rbx
  int v8; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // r8
  struct IShellFolder *v10; // rdx
  volatile int *v11; // rdx
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  volatile int *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  v7 = (volatile int *)v6;
  if ( !v6 )
  {
    v8 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v13);
    return (unsigned int)v8;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>((__int64)v6);
  v13 = 0LL;
  *(_QWORD *)v7 = &CUsersLibrariesFolderUI::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  v9 = *a3;
  v10 = *a2;
  v14 = v7;
  v8 = CUsersLibrariesFolderUI::RuntimeClassInitialize((CUsersLibrariesFolderUI *)v7, v10, v9);
  if ( v8 < 0 )
  {
    Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v14);
    goto LABEL_5;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 3), v11);
  *a1 = v7;
  Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v14);
  return 0LL;
}
