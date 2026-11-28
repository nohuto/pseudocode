/*
 * XREFs of ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x18031F7E8
 * Callers:
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18031DA60 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180043EE0 (GetParentAndChildIDListFromItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellDriveProps::Init(CShellDriveProps *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbp
  _QWORD *v5; // r15
  void *v6; // rsi
  DWORD LastError; // ebx
  int ParentAndChildIDListFromItem; // ebx
  __int64 v9; // rdx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  void *v14; // rcx
  void **v15; // [rsp+20h] [rbp-48h]
  LPVOID v16; // [rsp+28h] [rbp-40h] BYREF
  char v17; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  GetDisplayName = a2->lpVtbl->GetDisplayName;
  v5 = (_QWORD *)((char *)this + 8);
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v6);
    SetLastError(LastError);
  }
  *v5 = 0LL;
  ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _QWORD *))GetDisplayName)(
                                   a2,
                                   2147844096LL,
                                   v5);
  if ( ParentAndChildIDListFromItem < 0 )
  {
    v9 = 128LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)ParentAndChildIDListFromItem);
    return (unsigned int)ParentAndChildIDListFromItem;
  }
  QueryInterface = a2->lpVtbl->QueryInterface;
  v12 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))QueryInterface)(
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   (char *)this + 24);
  if ( ParentAndChildIDListFromItem < 0 )
  {
    v9 = 129LL;
    goto LABEL_5;
  }
  v15 = (void **)((char *)this + 40);
  v16 = 0LL;
  v17 = 1;
  v13 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3),
                                   (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   (_QWORD *)this + 4,
                                   &v16);
  if ( v17 )
  {
    v14 = *v15;
    *v15 = v16;
    if ( v14 )
      CoTaskMemFree(v14);
  }
  if ( ParentAndChildIDListFromItem < 0 )
  {
    v9 = 130LL;
    goto LABEL_5;
  }
  return 0LL;
}
