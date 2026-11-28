/*
 * XREFs of ?Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z @ 0x18036F5F4
 * Callers:
 *     ?PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180373130 (-PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1802879E8 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??4?$com_ptr_t@UIItem@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIItem@@@Z @ 0x180367B38 (--4-$com_ptr_t@UIItem@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIItem@@@Z.c)
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x18036B4A4 (-DragLeave@PassThroughDropTarget@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PassThroughDropTarget::Init(
        PassThroughDropTarget *this,
        struct IItem *a2,
        struct IDataObject *a3,
        struct IDefViewDropTargetHelper *a4)
{
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64, _QWORD, struct IDataObject *, char *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  *((_QWORD *)this + 5) = a4;
  PassThroughDropTarget::DragLeave(this);
  if ( a2 == *((struct IItem **)this + 3) )
  {
    v10 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3225,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)0x8000FFFFLL);
  }
  else
  {
    wil::com_ptr_t<IItem,wil::err_returncode_policy>::operator=((__int64 *)this + 3, (__int64)a2);
    v13 = 0LL;
    v7 = *((_QWORD *)this + 5);
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IDataObject *, char *))(*(_QWORD *)v7 + 56LL);
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 4);
    v9 = v8(v7, *((_QWORD *)this + 3), a3, (char *)this + 32);
    v10 = v9;
    if ( v9 >= 0 )
      v10 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x321F,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v9);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
  }
  return v10;
}
