/*
 * XREFs of ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802024B0
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FDB1C (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x180201E54 (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Det.c)
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x180201F40 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@De.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeInvoker_CreateInstance(unsigned int a1, __int64 a2, CTaskbarInvoker *a3, _QWORD *a4)
{
  unsigned int v5; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  unsigned int v13; // [rsp+40h] [rbp+20h] BYREF
  __int64 v14; // [rsp+48h] [rbp+28h] BYREF
  CTaskbarInvoker *v15; // [rsp+50h] [rbp+30h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  *a4 = 0LL;
  v5 = a1 - 3;
  if ( !v5 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &,IRudeWindowManager * &>(
            &v15,
            &v13,
            &v14);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(CTaskbarInvoker *, GUID *, _QWORD *))v15)(
              v15,
              &GUID_00000000_0000_0000_c000_000000000046,
              a4);
      v8 = v10;
      if ( v10 >= 0 )
        goto LABEL_15;
      v11 = 464LL;
    }
    else
    {
      v11 = 463LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_15;
  }
  if ( v5 != 1 )
    return 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &,IRudeWindowManager * &>(
         &v15,
         &v13,
         &v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 471LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_15;
  }
  v7 = (**(__int64 (__fastcall ***)(CTaskbarInvoker *, GUID *, _QWORD *))v15)(
         v15,
         &GUID_00000000_0000_0000_c000_000000000046,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 472LL;
    goto LABEL_8;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v8;
}
