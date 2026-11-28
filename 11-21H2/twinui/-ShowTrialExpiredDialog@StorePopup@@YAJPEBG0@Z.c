/*
 * XREFs of ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x1803CA624
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C88E4 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x1803C9F00 (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803CA304 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowTrialExpiredDialog(
        const WCHAR *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int v5; // eax
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v5 = StorePopup::ShowDialog(this, 0x345Au, (HWND *)0x3472, a4, &v11);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v5 = StorePopup::HandleDialogInput((StorePopup *)*(unsigned int *)(v11 + 80), a2, v6);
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
    (void *)v8,
    (int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return v7;
}
