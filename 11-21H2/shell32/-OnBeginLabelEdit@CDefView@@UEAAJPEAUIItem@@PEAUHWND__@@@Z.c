/*
 * XREFs of ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x18022D630
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHBeginLabelEdit @ 0x18059AD90 (SHBeginLabelEdit.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnBeginLabelEdit(CDefView *this, struct IItem *a2, HWND a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  BOOL v8; // edi
  const ITEMIDLIST *v9; // rax
  int v10; // eax
  int v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &unk_1806A8C70,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v13);
  if ( v5 >= 0 )
  {
    v12 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v7 = *((_QWORD *)this + 65);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v7 + 24LL))(v7, 13LL, v6, &v12);
    v8 = (int)IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 125)) >= 0;
    v9 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v5 = SHBeginLabelEdit(*((IShellFolder **)this + 27), v9, a3, v8);
    if ( v5 )
    {
      MessageBeep(0);
      v5 = -2147467259;
    }
    else
    {
      v10 = *((_DWORD *)this + 120);
      if ( (v10 & 0x80000) != 0 )
        v10 |= 0x100000u;
      *((_DWORD *)this + 120) = v10 | 0x20;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
  return (unsigned int)v5;
}
