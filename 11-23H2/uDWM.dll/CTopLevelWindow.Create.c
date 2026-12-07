/*
 * XREFs of ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateWindowWithNotify@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??0CTopLevelWindow@@AEAA@PEAVCWindowData@@_N@Z
 *     ??1?$ComPtr@VCDCompositionInteropVisual@@@WRL@Microsoft@@QEAA@XZ
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow::Create(struct CWindowData *a1, struct CTopLevelWindow **a2)
{
  CBaseObject *v4; // rax
  CTopLevelWindow *v5; // rax
  struct CTopLevelWindow *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v13; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v4 = (CBaseObject *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                        WPF::g_pProcessHeap,
                        872LL);
  v13 = v4;
  if ( !v4 )
  {
    v13 = 0LL;
    goto LABEL_7;
  }
  v5 = CTopLevelWindow::CTopLevelWindow(v4, a1, 0);
  v6 = v5;
  v13 = v5;
  if ( !v5 )
  {
LABEL_7:
    v8 = -2147024882;
    v10 = 2147942414LL;
    v11 = 80LL;
    goto LABEL_8;
  }
  v7 = CTopLevelWindow::Initialize(v5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a2 = v6;
    return 0LL;
  }
  v10 = (unsigned int)v7;
  v11 = 82LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)v10);
  Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v13);
  return v8;
}
