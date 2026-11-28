/*
 * XREFs of ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x1803964D0
 * Callers:
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803940B0 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHOpenControlPanel(const unsigned __int16 *a1, const unsigned __int16 *a2, struct IUnknown *a3)
{
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v3 = CoCreateInstance(
         &GUID_06622d85_6856_4460_8de1_a81921b41c4b,
         0LL,
         1u,
         &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
         &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.System",
           0LL,
           0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
