/*
 * XREFs of ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CA80C
 * Callers:
 *     CListViewHost_CreateInstance @ 0x1800CA460 (CListViewHost_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x1800CA974 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x1800CAAA8 (-Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::Init(
        CListViewHost *this,
        struct IShellFolder2 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int Instance; // edi
  _QWORD *v6; // r14
  _DWORD *v7; // rdi
  int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 108);
  if ( Instance < 0 )
  {
    v10 = 415LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Instance,
      v12);
    return (unsigned int)Instance;
  }
  v6 = (_QWORD *)((char *)this + 824);
  Instance = ((__int64 (__fastcall *)(struct IShellFolder2 *, GUID *, char *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (char *)this + 824);
  if ( Instance < 0 )
  {
    v10 = 416LL;
    goto LABEL_9;
  }
  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
    *v6,
    &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
    (char *)this + 832);
  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
    *v6,
    &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
    (char *)this + 840);
  Instance = CSelectionManager_CreateInstance(*((HWND *)this + 106), (struct CSelectionManager **)this + 110);
  if ( Instance < 0 )
  {
    v10 = 423LL;
    goto LABEL_9;
  }
  v7 = operator new(0x28uLL);
  if ( v7 )
  {
    v7[2] = 1;
    *(_QWORD *)v7 = &CImageServicesSink::`vftable';
    v7[6] = GetCurrentThreadId();
    *((_QWORD *)this + 140) = v7;
    v8 = IconLayoutEngine::Init(
           (CListViewHost *)((char *)this + 216),
           (struct IListControl *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           a2);
    if ( v8 >= 0 )
      return 0LL;
    v11 = 426LL;
  }
  else
  {
    *((_QWORD *)this + 140) = 0LL;
    v8 = -2147024882;
    v11 = 424LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8,
    v12);
  return (unsigned int)v8;
}
