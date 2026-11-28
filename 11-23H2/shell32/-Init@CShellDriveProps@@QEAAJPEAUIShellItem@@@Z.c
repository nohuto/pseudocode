/*
 * XREFs of ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x180395DE8
 * Callers:
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180393FD4 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DBBA0 (GetParentAndChildIDListFromItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellDriveProps::Init(CShellDriveProps *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbp
  _QWORD *v5; // rdi
  void *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbp
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // rcx
  int ParentAndChildIDListFromItem; // ebx
  void *v16; // rcx
  void **v17; // [rsp+20h] [rbp-28h]
  LPVOID v18; // [rsp+28h] [rbp-20h] BYREF
  char v19; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  GetDisplayName = a2->lpVtbl->GetDisplayName;
  v5 = (_QWORD *)((char *)this + 8);
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v6);
  *v5 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _QWORD *))GetDisplayName)(a2, 2147844096LL, v5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    QueryInterface = a2->lpVtbl->QueryInterface;
    v11 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v12 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (char *)this + 24);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v17 = (void **)((char *)this + 40);
      v18 = 0LL;
      v19 = 1;
      v14 = *((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3),
                                       (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                       (_QWORD *)this + 4,
                                       &v18);
      if ( v19 )
      {
        v16 = *v17;
        *v17 = v18;
        if ( v16 )
          CoTaskMemFree(v16);
      }
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x89,
          (int)"shell\\shell32\\drvx.cpp",
          (const char *)(unsigned int)ParentAndChildIDListFromItem);
        return (unsigned int)ParentAndChildIDListFromItem;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (int)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
