/*
 * XREFs of ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall StorePopup::ShowConcurrencyLimitDialog(StorePopup *this, unsigned __int16 *a2, bool *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  __int64 v10[2]; // [rsp+30h] [rbp-428h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-418h] BYREF
  unsigned __int16 v12[256]; // [rsp+240h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  *(_BYTE *)a2 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x34B5u, Buffer, 256) - 1) > 0xFF )
  {
    v5 = -2147024774;
    v6 = 76LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)v5);
    return v5;
  }
  v5 = StringCchPrintfW(v12, 256LL, Buffer, this);
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 79LL;
    goto LABEL_3;
  }
  v10[0] = 0LL;
  v8 = StorePopup::ShowDialog(v12, 0x346Au, (HWND *)0x3475, v7, (CMessageDialogHelper **)v10);
  v5 = v8;
  if ( v8 >= 0 )
  {
    v5 = 0;
    *(_BYTE *)a2 = *(_DWORD *)(v10[0] + 80) == 13429;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return v5;
}
