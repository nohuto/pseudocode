/*
 * XREFs of ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x180320DA0
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803338D0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::GetFilteredAndSortedAppExtensionList(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v8; // r15
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD **); // rbx
  int v11; // ebx
  int v12; // ecx

  v8 = a5;
  *a5 = 0LL;
  a5 = 0LL;
  v9 = a1 - 104;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)(a1 - 104) + 256LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v11 = v10(v9, a3, &a5);
  if ( v11 >= 0 )
  {
    v12 = 50;
    if ( a3 != 1 )
      v12 = 1000;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, bool, int, _QWORD, _QWORD *))(*(_QWORD *)a2 + 24LL))(
            a2,
            a5,
            a4,
            a4 != 0,
            v12,
            0LL,
            v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v11;
}
