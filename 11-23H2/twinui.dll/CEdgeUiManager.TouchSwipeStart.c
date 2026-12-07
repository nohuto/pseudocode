/*
 * XREFs of ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@QEAAAEAV012@PEAUIEdgeUiInput@@@Z
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IsDirectXAppRunningFullScreen
 *     McTemplateU0q_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiManager::TouchSwipeStart(
        CEdgeUiManager *this,
        struct IUnknown *a2,
        char a3,
        POINT a4,
        bool *ppv,
        struct IEdgeUiTouchInvocation **a6,
        struct IEdgeUiTouchInvocation **a7)
{
  int v9; // r14d
  IUnknown **v10; // r12
  unsigned int v11; // eax
  __int64 v12; // r15
  struct IEdgeUiTouchInvocation *v13; // rbx
  int (__fastcall *v14)(struct IEdgeUiTouchInvocation *, GUID *, __int64 *); // rsi
  char v15; // r9
  bool v17; // [rsp+30h] [rbp-20h] BYREF
  struct IEdgeUiTouchInvocation *v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-10h] BYREF

  *ppv = 0;
  *a6 = 0LL;
  *a7 = 0LL;
  v9 = -2147024809;
  v10 = (IUnknown **)((char *)this - 160);
  v11 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, a2);
  v12 = (int)v11;
  if ( v11 <= 3 )
  {
    if ( IsDirectXAppRunningFullScreen() || CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v10, v12) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v9 = CEdgeUiManager::_AcquireTouchInvokerForEdge((__int64)v10, v12, (int *)&v18);
      if ( v9 >= 0 )
      {
        v19[0] = 0LL;
        v13 = v18;
        v14 = **(int (__fastcall ***)(struct IEdgeUiTouchInvocation *, GUID *, __int64 *))v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
        if ( (v14(v13, &GUID_dec04b18_357e_41d8_9b71_b991243bea34, v19) < 0
           || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19[0] + 32LL))(v19[0]))
          && (int)CEdgeUiManager::_TryShowEdgeHint(v10, (struct IEdgeUiInput *)a2, a3, v15, a4, &v17) >= 0
          && v17 )
        {
          *ppv = 1;
          v9 = 0;
        }
        else
        {
          Microsoft::WRL::ComPtr<IEdgeUiInput>::operator=((__int64 *)this + 43, (__int64)a2);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 45);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
          *a6 = v18;
          if ( (_DWORD)v12 == 2 )
          {
            CEdgeUiManager::_AcquireInvokerForComponent(
              (__int64)v10,
              4u,
              &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
              (int *)a7);
          }
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(
                 &CLSID_UIHostNoLaunch,
                 0LL,
                 4u,
                 &GUID_37c994e7_432b_4834_a2f7_dce1f13b834b,
                 (LPVOID *)&ppv) >= 0 )
          {
            (*(void (__fastcall **)(bool *))(*(_QWORD *)ppv + 40LL))(ppv);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McTemplateU0q_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &EdgeUi_Invoke_Continuous_Start,
              dword_1804CFB78[v12]);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
  }
  return (unsigned int)v9;
}
