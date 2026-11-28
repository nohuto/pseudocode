/*
 * XREFs of ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x180583490
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x180035BBC (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x180400168 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x18057A6D4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::OnFileOk(
        CLibraryLocationFileDialogEvent *this,
        struct IFileDialog *a2)
{
  int v4; // ebx
  struct IShellItem *v5; // rdx
  UINT fuStyle; // [rsp+20h] [rbp-258h]
  struct IShellItem *v8; // [rsp+30h] [rbp-248h] BYREF
  __int64 v9; // [rsp+38h] [rbp-240h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-228h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IFileDialog *, struct IShellItem **))a2->lpVtbl->GetResult)(a2, &v8);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)IsValidLibraryLocation(v8)
      && (v5 = (struct IShellItem *)*((_QWORD *)this + 2)) != 0LL
      && !AreItemsEqualByPath(v8, v5) )
    {
      v4 = 0;
    }
    else
    {
      v4 = -2147467259;
      if ( ((__int64 (__fastcall *)(struct IFileDialog *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_00000114_0000_0000_c000_000000000046,
             &v9) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v9 + 24LL))(v9, hWnd) >= 0
        && (int)LoadCustomMessageForItem(g_hinst, v8, 0, 0x8778u, fuStyle, cText) >= 0 )
      {
        ShellMessageBoxW(g_hinst, hWnd[0], cText, (LPCWSTR)0x8772, 0x30u);
      }
    }
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v4;
}
