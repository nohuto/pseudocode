/*
 * XREFs of ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@AEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@AEA_N@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??0CCortanaShownEventArgs@@QEAA@URect@Foundation@Windows@@_N@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCCortanaShownEventArgs@@@WRL@Microsoft@@QEAAXPEAVCCortanaShownEventArgs@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CCortanaShownEventArgs,Windows::Foundation::Rect &,bool &>(
        __int64 *a1,
        __int128 *a2,
        char *a3)
{
  void *v6; // rax
  char v7; // r8
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v6 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = *a3;
    v10 = *a2;
    v8 = CCortanaShownEventArgs::CCortanaShownEventArgs((__int64)v6, &v10, v7);
    Microsoft::WRL::ComPtr<CCortanaShownEventArgs>::Attach(a1, v8);
  }
  return a1;
}
