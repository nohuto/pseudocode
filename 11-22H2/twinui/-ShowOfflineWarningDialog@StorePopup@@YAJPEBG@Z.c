/*
 * XREFs of ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x1803C81D8
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C6514 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x1803C7B90 (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803C7FB8 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowOfflineWarningDialog(StorePopup *this, const unsigned __int16 *a2)
{
  __int64 v3; // r9
  unsigned int v4; // ebx
  int v5; // eax
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdx
  __int64 v9[2]; // [rsp+30h] [rbp-228h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x34B4u, Buffer, 256) - 1) <= 0xFF )
  {
    v9[0] = 0LL;
    v5 = StorePopup::ShowDialog(Buffer, 0x3459u, (HWND *)0x3473, v3, (CMessageDialogHelper **)v9);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = StorePopup::HandleDialogInput((StorePopup *)*(unsigned int *)(v9[0] + 80), (unsigned __int16 *)this, v6);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 66LL;
    }
    else
    {
      v7 = 65LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    return v4;
  }
  v4 = -2147024774;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E,
    (int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
    (const char *)0x8007007ALL);
  return v4;
}
