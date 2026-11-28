/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1802033E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1800E591A (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     ??$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x180201CD8 (--$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTitleBarInvoker::v_Invoke(__int64 a1, bool a2, __int64 a3, unsigned int a4)
{
  bool v5; // r14
  unsigned int v7; // ebx
  HRESULT v8; // eax
  HRESULT Service; // eax
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)); // rsi
  int v12; // ebx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64); // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64); // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v21; // [rsp+88h] [rbp+38h] BYREF

  v21 = a4;
  v5 = a2;
  if ( !a2 || *(_BYTE *)(a1 + 116) || TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode((TitlebarOverlayHelpers *)a1) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryService(
           *(IUnknown **)(a1 + 16),
           (const GUID *const)&SID_EdgeUi,
           &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
           &ppvOut);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11E,
        (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)v8);
LABEL_27:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      return v7;
    }
    v19[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 16),
                &IID_IImmersiveApplicationManager,
                &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                v19);
    v7 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)Service);
LABEL_26:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v19);
      goto LABEL_27;
    }
    v17 = 0LL;
    v10 = ppvOut;
    v11 = *(__int64 (__fastcall **)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)ppvOut + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    v12 = v11(v10, a3, 1LL, &v17);
    v13 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 256);
    if ( v13 )
    {
      v5 = v5 && v13 != v17;
      (*(void (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v19[0] + 24LL))(
        v19[0],
        v13,
        0LL,
        256LL);
      *(_WORD *)(a1 + 80) = 0;
      *(_BYTE *)(a1 + 118) = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 256));
    }
    if ( v12 >= 0 && v5 )
    {
      v14 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v19[0] + 24LL))(
              v19[0],
              v17,
              0LL,
              128LL);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 317LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_25;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 256));
      v14 = (**v17)(v17, &GUID_8b14e88b_5663_4caf_b196_c31479262831, a1 + 256);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 318LL;
        goto LABEL_31;
      }
      *(_BYTE *)(a1 + 80) = 1;
      v14 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 4LL);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 321LL;
        goto LABEL_31;
      }
      EdgeTelemetry::EdgeUiInvokeTitleBar<enum RAW_INPUT_TYPE &>(&v21);
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 4LL, 1LL);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 327LL;
        goto LABEL_31;
      }
    }
    v7 = 0;
LABEL_25:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    goto LABEL_26;
  }
  v7 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11B,
    (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
    (const char *)0x80004005LL);
  return v7;
}
