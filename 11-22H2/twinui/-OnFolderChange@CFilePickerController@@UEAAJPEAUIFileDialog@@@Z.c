/*
 * XREFs of ?OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18033F6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x1803214A4 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 */

__int64 __fastcall CFilePickerController::OnFolderChange(CFilePickerController *this, struct IFileDialog *a2)
{
  __int64 v2; // rsi
  struct IShellItem **v3; // rdi
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, struct IShellItem **); // rbp
  int v7; // eax
  CPickerController *v8; // rcx
  unsigned int v9; // esi
  int ThemeColorsForShellItem; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 125);
  v3 = (struct IShellItem **)((char *)this + 408);
  v5 = *((_QWORD *)this + 51);
  v6 = *(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v2 + 104LL);
  if ( v5 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64, struct IFileDialog *))(*(_QWORD *)v5 + 16LL))(v5, a2);
  }
  v7 = v6(v2, v3);
  v9 = v7;
  if ( v7 >= 0 )
  {
    ThemeColorsForShellItem = CPickerController::GetThemeColorsForShellItem(
                                v8,
                                *v3,
                                (unsigned int *)this + 268,
                                (unsigned int *)this + 269);
    v12 = ThemeColorsForShellItem;
    if ( ThemeColorsForShellItem >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x780,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)ThemeColorsForShellItem);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77C,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
    return v9;
  }
}
