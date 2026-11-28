/*
 * XREFs of ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801FD7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z @ 0x1801FB82C (--4-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FDB1C (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801FDDDC (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1801FDE8C (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x1801FE3CC (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1801FE40C (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F3380 (IsDirectXAppRunningFullScreen.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiManager::TouchSwipeStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        struct tagPOINT a4,
        bool *ppv,
        struct IEdgeUiTouchInvocation **a6,
        struct IEdgeUiTouchInvocation **a7)
{
  int v9; // r14d
  CEdgeUiManager *v10; // r12
  unsigned int v11; // eax
  __int64 v12; // r15
  struct IEdgeUiTouchInvocation *v13; // rbx
  int (__fastcall *v14)(struct IEdgeUiTouchInvocation *, GUID *, __int64 *); // rsi
  bool v15; // r9
  bool v17; // [rsp+30h] [rbp-20h] BYREF
  struct IEdgeUiTouchInvocation *v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-10h] BYREF

  *ppv = 0;
  *a6 = 0LL;
  *a7 = 0LL;
  v9 = -2147024809;
  v10 = (CEdgeUiManager *)((char *)this - 160);
  v11 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 160, a2);
  v12 = (int)v11;
  if ( v11 <= 3 )
  {
    if ( (unsigned int)IsDirectXAppRunningFullScreen()
      || (unsigned __int8)CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v10, (unsigned int)v12) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
      v9 = CEdgeUiManager::_AcquireTouchInvokerForEdge(v10, (unsigned int)v12, &v18);
      if ( v9 >= 0 )
      {
        v19[0] = 0LL;
        v13 = v18;
        v14 = **(int (__fastcall ***)(struct IEdgeUiTouchInvocation *, GUID *, __int64 *))v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
        if ( (v14(v13, &GUID_dec04b18_357e_41d8_9b71_b991243bea34, v19) < 0
           || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19[0] + 32LL))(v19[0]))
          && (int)CEdgeUiManager::_TryShowEdgeHint(v10, a2, a3, v15, a4, &v17) >= 0
          && v17 )
        {
          *ppv = 1;
          v9 = 0;
        }
        else
        {
          Microsoft::WRL::ComPtr<IEdgeUiInput>::operator=((__int64 *)this + 43, (__int64)a2);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 45);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
          *a6 = v18;
          if ( (_DWORD)v12 == 2 )
            CEdgeUiManager::_AcquireInvokerForComponent(v10, 4LL, &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef, a7);
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(
                 &CLSID_UIHostNoLaunch,
                 0LL,
                 4u,
                 &GUID_37c994e7_432b_4834_a2f7_dce1f13b834b,
                 (LPVOID *)&ppv) >= 0 )
            (*(void (__fastcall **)(bool *))(*(_QWORD *)ppv + 40LL))(ppv);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0q_EventWriteTransfer(
              (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&EdgeUi_Invoke_Continuous_Start,
              dword_1804D5F48[v12]);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
    }
  }
  return (unsigned int)v9;
}
