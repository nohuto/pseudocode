/*
 * XREFs of ??$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@AEAPEAUIShellItem@@@Z
 * Callers:
 *     ?CLocationFolderUI_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLocationFolderUI,IShellFolder,_ITEMIDLIST_ABSOLUTE const * &,IShellItem * &>(
        _QWORD *a1,
        const struct _ITEMIDLIST_RELATIVE **a2,
        __int64 *a3)
{
  void *v6; // rax
  void *v7; // rsi
  unsigned int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *v9; // rbx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v13 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>((__int64)v6);
    *(_QWORD *)v7 = &CLocationFolderUI::`vftable';
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    v14 = v7;
    v13 = 0LL;
    v9 = *a2;
    Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)v7 + 3, *a3);
    v10 = SHILClone(v9, (struct _ITEMIDLIST_RELATIVE **)v7 + 2);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_000214e6_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      return v8;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      21LL,
      (__int64)"shell\\shell32\\library_desktop\\locationfolder_ui.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v14);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v13);
  return v8;
}
