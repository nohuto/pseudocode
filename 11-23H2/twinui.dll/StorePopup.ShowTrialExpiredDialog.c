/*
 * XREFs of ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z
 * Callees:
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z
 */

__int64 __fastcall StorePopup::ShowTrialExpiredDialog(
        StorePopup *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int v5; // eax
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CMessageDialogHelper *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v5 = StorePopup::ShowDialog((unsigned __int16 *)this, 0x345Au, (HWND *)0x3472, a4, &v11);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v5 = StorePopup::HandleDialogInput((StorePopup *)*((unsigned int *)v11 + 20), a2, v6);
    v7 = v5;
    if ( v5 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 54LL;
  }
  else
  {
    v8 = 53LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v7;
}
