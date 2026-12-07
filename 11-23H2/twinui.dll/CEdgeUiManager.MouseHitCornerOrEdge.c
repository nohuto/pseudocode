/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        char a4,
        POINT a5,
        bool *a6,
        struct IEdgeUiMouseInvocation **a7)
{
  bool *v8; // r12
  int v9; // r14d
  IUnknown **v10; // r15
  int v11; // eax
  __int64 v12; // rsi
  struct IEdgeUiMouseInvocation *v13; // rbx
  int (__fastcall *v14)(struct IEdgeUiMouseInvocation *, GUID *, __int64 *); // rdi
  char v15; // r9
  __int64 v17[3]; // [rsp+30h] [rbp-18h] BYREF
  struct IEdgeUiMouseInvocation *v18; // [rsp+90h] [rbp+48h] BYREF
  struct IEdgeUiInput *v19; // [rsp+98h] [rbp+50h]
  bool v20; // [rsp+A0h] [rbp+58h]
  char v21; // [rsp+A8h] [rbp+60h]

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v8 = a6;
  *a6 = 0;
  *a7 = 0LL;
  v9 = -2147024809;
  v10 = (IUnknown **)((char *)this - 160);
  v11 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, (struct IUnknown *)a2);
  v12 = v11;
  if ( ((unsigned int)(v11 - 2) <= 1 || (unsigned int)(v11 - 4) <= 3)
    && !CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v10, v11) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v9 = CEdgeUiManager::_AcquireMouseInvokerForEdge((__int64)v10, v12, (int *)&v18);
    if ( v9 >= 0 )
    {
      v17[0] = 0LL;
      v13 = v18;
      v14 = **(int (__fastcall ***)(struct IEdgeUiMouseInvocation *, GUID *, __int64 *))v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
      if ( (v14(v13, &GUID_dec04b18_357e_41d8_9b71_b991243bea34, v17) < 0
         || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17[0] + 32LL))(v17[0]))
        && (int)CEdgeUiManager::_TryShowEdgeHint(v10, v19, v20, v15, a5, (bool *)&a6) >= 0
        && (_BYTE)a6
        && !v21 )
      {
        *v8 = 1;
        v9 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 45);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
        *a7 = v18;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0q_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &EdgeUi_Invoke_Mouse_HitSingleEdge,
            (unsigned int)dword_1804A6360[v12]);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  return (unsigned int)v9;
}
