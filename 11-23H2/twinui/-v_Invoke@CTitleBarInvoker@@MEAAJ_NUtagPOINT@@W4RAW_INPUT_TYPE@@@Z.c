/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18021D9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x180106A44 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     ??$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18021C9D8 (--$EdgeUiInvokeTitleBar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTitleBarInvoker::v_Invoke(__int64 a1, bool a2, __int64 a3, unsigned int a4)
{
  bool v5; // r14
  unsigned int v7; // ebx
  HRESULT Service; // eax
  HRESULT v9; // eax
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)); // rsi
  int v12; // ebx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64); // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64); // [rsp+30h] [rbp-20h] BYREF
  void *v18; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v21; // [rsp+88h] [rbp+38h] BYREF

  v21 = a4;
  v5 = a2;
  if ( !a2 || *(_BYTE *)(a1 + 116) || TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode((TitlebarOverlayHelpers *)a1) )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 16),
                (const GUID *const)&SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                ppvOut);
    v7 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x133,
        (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)Service);
LABEL_27:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
      return v7;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    v9 = IUnknown_QueryService(
           *(IUnknown **)(a1 + 16),
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           &v18);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x136,
        (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)v9);
LABEL_9:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      goto LABEL_27;
    }
    v17 = 0LL;
    v10 = ppvOut[0];
    v11 = *(__int64 (__fastcall **)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)ppvOut[0] + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    v12 = v11(v10, a3, 1LL, &v17);
    v13 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 256);
    if ( v13 )
    {
      v5 = v5 && v13 != v17;
      (*(void (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v18 + 24LL))(
        v18,
        v13,
        0LL,
        256LL);
      *(_WORD *)(a1 + 80) = 0;
      *(_BYTE *)(a1 + 118) = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 256));
    }
    if ( v12 >= 0 && v5 )
    {
      v14 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v18 + 24LL))(
              v18,
              v17,
              0LL,
              128LL);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 338LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        goto LABEL_9;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 256));
      v14 = (**v17)(v17, &GUID_8b14e88b_5663_4caf_b196_c31479262831, a1 + 256);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 339LL;
        goto LABEL_20;
      }
      *(_BYTE *)(a1 + 80) = 1;
      v14 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], 4LL);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 342LL;
        goto LABEL_20;
      }
      EdgeTelemetry::EdgeUiInvokeTitleBar<enum RAW_INPUT_TYPE &>(&v21);
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], 4LL, 1LL);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 348LL;
        goto LABEL_20;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    v7 = 0;
    goto LABEL_27;
  }
  v7 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x130,
    (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
    (const char *)0x80004005LL);
  return v7;
}
