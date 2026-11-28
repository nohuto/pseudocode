/*
 * XREFs of _lambda_ea066822baf30ecda34de1c2fe3df128_::operator() @ 0x180120E24
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A385C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18011322C (-CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVARIANT@@@Z @ 0x180113300 (-CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVAR.c)
 *     ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1801213DC (-GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProvider.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ea066822baf30ecda34de1c2fe3df128_::operator()(
        __int64 *a1,
        __int64 a2,
        struct IRawElementProviderSimple **a3)
{
  __int64 v3; // rdi
  int RawElementProviderFromWindow; // eax
  unsigned int v5; // ebx
  struct IRawElementProviderSimple **v6; // r8
  int ListViewProxy; // eax
  struct tagVARIANT *v8; // r8
  __int64 v9; // rdx
  struct IRawElementProviderSimple **v10; // r8
  int v11; // eax
  VARIANT newValue; // [rsp+20h] [rbp-60h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-40h] BYREF
  struct HWND__ v15[2]; // [rsp+60h] [rbp-20h] BYREF
  struct HWND__ ppProvider[2]; // [rsp+68h] [rbp-18h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  pProvider = 0LL;
  v3 = *a1;
  RawElementProviderFromWindow = AccessibilityHelpers::GetRawElementProviderFromWindow(
                                   *(HWND *)(*a1 + 1288),
                                   (HWND)&pProvider,
                                   a3);
  v5 = RawElementProviderFromWindow;
  if ( RawElementProviderFromWindow >= 0 )
  {
    UiaRaiseAutomationEvent(pProvider, 20008);
    if ( !*(_WORD *)(v3 + 1352) )
    {
      *(_QWORD *)&v15[0].unused = 0LL;
      ListViewProxy = AccessibilityHelpers::CreateListViewProxy(*(AccessibilityHelpers **)(v3 + 1288), v15, v6);
      v5 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v9 = 2972LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (int)"shell\\shell32\\autocomp.cpp",
          (const char *)(unsigned int)ListViewProxy);
LABEL_7:
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v15[0].unused);
        goto LABEL_14;
      }
      ListViewProxy = AccessibilityHelpers::CreateSafeArrayAndPutElement(
                        *(AccessibilityHelpers **)&v15[0].unused,
                        (struct IRawElementProviderSimple *)(v3 + 1352),
                        v8);
      v5 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v9 = 2973LL;
        goto LABEL_6;
      }
      *(_QWORD *)&ppProvider[0].unused = 0LL;
      v11 = AccessibilityHelpers::GetRawElementProviderFromWindow(*(HWND *)(v3 + 1128), ppProvider, v10);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBA0,
          (int)"shell\\shell32\\autocomp.cpp",
          (const char *)(unsigned int)v11);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppProvider[0].unused);
        goto LABEL_7;
      }
      newValue = *(VARIANT *)(v3 + 1352);
      oldValue = *(VARIANT *)(v3 + 1328);
      UiaRaiseAutomationPropertyChangedEvent(
        *(IRawElementProviderSimple **)&ppProvider[0].unused,
        30104,
        &oldValue,
        &newValue);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppProvider[0].unused);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v15[0].unused);
    }
    v5 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB94,
    (int)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)RawElementProviderFromWindow);
LABEL_14:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&pProvider);
  return v5;
}
