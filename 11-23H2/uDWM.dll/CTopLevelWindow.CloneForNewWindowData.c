/*
 * XREFs of ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CTopLevelWindow@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 * Callees:
 *     ??0CTopLevelWindow@@AEAA@PEAVCWindowData@@_N@Z
 *     ??1?$ComPtr@VCDCompositionInteropVisual@@@WRL@Microsoft@@QEAA@XZ
 *     ?Attach@?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@QEAAXPEAVCTopLevelWindow@@@Z
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow::CloneForNewWindowData(
        __int64 a1,
        struct CWindowData *a2,
        unsigned int a3,
        CTopLevelWindow **a4)
{
  CTopLevelWindow *v8; // rax
  CTopLevelWindow *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CTopLevelWindow *v16; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  v8 = (CTopLevelWindow *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                            WPF::g_pProcessHeap,
                            872LL);
  if ( v8 )
  {
    v8 = CTopLevelWindow::CTopLevelWindow(v8, a2, 1);
  }
  Microsoft::WRL::ComPtr<CTopLevelWindow>::Attach(&v16, v8);
  v9 = v16;
  if ( v16 )
  {
    v10 = CTopLevelWindow::Initialize(v16);
    v11 = v10;
    if ( v10 < 0 )
    {
      v14 = 5389LL;
    }
    else
    {
      v10 = CTopLevelWindow::InitializeVisualTreeClone(a1, (__int64)v9, a3);
      v11 = v10;
      if ( v10 >= 0 )
      {
        *a4 = v9;
        return 0LL;
      }
      v14 = 5390LL;
    }
    v13 = (unsigned int)v10;
  }
  else
  {
    v11 = -2147024882;
    v13 = 2147942414LL;
    v14 = 5388LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)v13);
  Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v16);
  return v11;
}
