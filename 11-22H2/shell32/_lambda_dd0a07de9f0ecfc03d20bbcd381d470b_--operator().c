/*
 * XREFs of _lambda_dd0a07de9f0ecfc03d20bbcd381d470b_::operator() @ 0x18011F658
 * Callers:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2BF8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18011FD7C (-GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProvider.c)
 */

__int64 __fastcall lambda_dd0a07de9f0ecfc03d20bbcd381d470b_::operator()(
        __int64 *a1,
        __int64 a2,
        struct IRawElementProviderSimple **a3)
{
  __int64 v3; // rdi
  int RawElementProviderFromWindow; // eax
  unsigned int v5; // ebx
  struct IRawElementProviderSimple **v6; // r8
  int v7; // eax
  IRecordInfo *v8; // xmm1_8
  __int128 v9; // xmm0
  IRecordInfo *v10; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-60h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-40h] BYREF
  struct HWND__ ppProvider[2]; // [rsp+60h] [rbp-20h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v3 = *a1;
  pProvider = 0LL;
  RawElementProviderFromWindow = AccessibilityHelpers::GetRawElementProviderFromWindow(
                                   *(HWND *)(v3 + 1288),
                                   (HWND)&pProvider,
                                   a3);
  v5 = RawElementProviderFromWindow;
  if ( RawElementProviderFromWindow >= 0 )
  {
    UiaRaiseAutomationEvent(pProvider, 20008);
    if ( *(_WORD *)(v3 + 1352) )
    {
      *(_QWORD *)&ppProvider[0].unused = 0LL;
      v7 = AccessibilityHelpers::GetRawElementProviderFromWindow(*(HWND *)(v3 + 1128), ppProvider, v6);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB16,
          (int)"shell\\shell32\\autocomp.cpp",
          (const char *)(unsigned int)v7);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppProvider[0].unused);
        goto LABEL_8;
      }
      v8 = *(IRecordInfo **)(v3 + 1344);
      *(_OWORD *)&newValue.vt = *(_OWORD *)(v3 + 1328);
      v9 = *(_OWORD *)(v3 + 1352);
      newValue.pRecInfo = v8;
      v10 = *(IRecordInfo **)(v3 + 1368);
      *(_OWORD *)&oldValue.vt = v9;
      oldValue.pRecInfo = v10;
      UiaRaiseAutomationPropertyChangedEvent(
        *(IRawElementProviderSimple **)&ppProvider[0].unused,
        30104,
        &oldValue,
        &newValue);
      VariantClear((VARIANTARG *)(v3 + 1352));
      VariantInit((VARIANTARG *)(v3 + 1352));
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppProvider[0].unused);
    }
    v5 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB0F,
    (int)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)RawElementProviderFromWindow);
LABEL_8:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&pProvider);
  return v5;
}
