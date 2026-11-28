/*
 * XREFs of ?s_OnTimer@CShellExperienceDispatcher@@CAJXZ @ 0x18011F6B8
 * Callers:
 *     _lambda_0e408ca3e05edea9ddea79374165990d_::_lambda_invoker_cdecl_ @ 0x18011D5A0 (_lambda_0e408ca3e05edea9ddea79374165990d_--_lambda_invoker_cdecl_.c)
 *     _lambda_87273b9680de350898c37c725ac18b01_::_lambda_invoker_cdecl_ @ 0x18011D660 (_lambda_87273b9680de350898c37c725ac18b01_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 CShellExperienceDispatcher::s_OnTimer(void)
{
  BOOLEAN IsMultiSessionSku; // al
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  __int64 v3; // rdx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  HRESULT v6; // eax
  __int64 v7; // rdx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v13; // [rsp+40h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+18h] BYREF

  v13 = 0LL;
  IsMultiSessionSku = RtlIsMultiSessionSku();
  ppv = 0LL;
  if ( !IsMultiSessionSku )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(
           &GUID_3480a401_bde9_4407_bc02_798a866ac051,
           0LL,
           0x404u,
           &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
           &ppv);
    v2 = v6;
    if ( v6 >= 0 )
    {
      v8 = ppv;
      v9 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v6 = v9(v8, &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce, &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50, &v13);
      v2 = v6;
      if ( v6 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        goto LABEL_14;
      }
      v7 = 998LL;
    }
    else
    {
      v7 = 996LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  v1 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 989LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v1);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
    goto LABEL_17;
  }
  v4 = ppv;
  v5 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v1 = v5(v4, &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce, &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50, &v13);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 991LL;
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
LABEL_14:
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
  v2 = v10;
  if ( v10 >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E9,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v10);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v2;
}
