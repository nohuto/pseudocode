/*
 * XREFs of ?GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z @ 0x1803A7510
 * Callers:
 *     ?SetCheckState@CThemesRegTreeItem@@UEAAJH@Z @ 0x1803A7730 (-SetCheckState@CThemesRegTreeItem@@UEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThemesRegTreeItem::GetCheckState(CThemesRegTreeItem *this, int *a2)
{
  HRESULT v4; // edi
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-28h] BYREF

  v4 = CoCreateInstance(&CLSID_ThemeManager, 0LL, 1u, &GUID_f41117a5_843d_4852_b0f1_3b62b12e7ff6, &ppv);
  v5 = 0;
  *a2 = 0;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &v7);
    if ( v4 >= 0 )
    {
      bstrString = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v7 + 40LL))(v7, &bstrString) >= 0
        && bstrString
        && *bstrString )
      {
        *a2 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      SysFreeString(bstrString);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    v5 = *a2;
  }
  *((_DWORD *)this + 4) = v5;
  return (unsigned int)v4;
}
