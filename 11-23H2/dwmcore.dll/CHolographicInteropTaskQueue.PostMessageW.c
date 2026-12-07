/*
 * XREFs of ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 * Callers:
 *     ?AddExclusiveModeProxy@CHolographicManager@@QEAAXPEAVCHolographicExclusiveMode@@@Z
 *     ?AddExclusiveView@CHolographicManager@@QEAA_NPEAVCHolographicExclusiveView@@@Z
 *     ?AddHolographicComposition@CHolographicManager@@QEAA_NPEAVCHolographicComposition@@@Z
 *     ?AddHolographicDisplay@CHolographicManager@@QEAA_NPEAVCHolographicDisplay@@@Z
 *     ?AddHolographicViewer@CHolographicManager@@QEAA_NPEAVCHolographicViewer@@@Z
 *     ?AddInteropTexture@CHolographicManager@@QEAA_NPEAVCHolographicInteropTexture@@@Z
 *     ?AddWin32kInteropTexture@CHolographicManager@@QEAA_NPEAUIHolographicWin32kInteropTexture@@PEAX@Z
 *     ?AttachExclusiveSwapChain@CHolographicManager@@QEAA_NPEAVCHolographicExclusiveView@@@Z
 *     ?EnsureInteropRenderTarget@CHolographicManager@@AEAAJXZ
 *     ?InitializeClient@CHolographicManager@@AEAAXXZ
 *     ?OnSwapChainRelease@CHolographicExclusiveView@@QEAAXXZ
 *     ?PostInteropTextureInitialize@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?PostInteropTextureResize@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?PostInteropTextureUpdate@CHolographicManager@@QEAAXIPEAX0@Z
 *     ?ProcessSetQualityLevel@CHolographicComposition@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICCOMPOSITION_SETQUALITYLEVEL@@@Z
 *     ?PublishPresentData@CHolographicExclusiveView@@QEAAXXZ
 *     ?ReleaseExclusivePresentData@CHolographicManager@@QEAAXI@Z
 *     ?ReleaseInteropRenderTarget@CHolographicManager@@AEAAXXZ
 *     ?ReleaseSwapChain@CHolographicExclusiveView@@AEAAXXZ
 *     ?RemoveExclusiveModeProxy@CHolographicManager@@QEAAXPEAVCHolographicExclusiveMode@@@Z
 *     ?RemoveExclusiveView@CHolographicManager@@QEAAXPEAVCHolographicExclusiveView@@@Z
 *     ?RemoveHolographicComposition@CHolographicManager@@QEAAXPEAVCHolographicComposition@@@Z
 *     ?RemoveHolographicDisplay@CHolographicManager@@QEAAXPEAVCHolographicDisplay@@@Z
 *     ?RemoveHolographicViewer@CHolographicManager@@QEAAXPEAVCHolographicViewer@@@Z
 *     ?RemoveInteropTexture@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?RemoveWin32kInteropTexture@CHolographicManager@@QEAAXPEAUIHolographicWin32kInteropTexture@@@Z
 *     ?ResizeWin32kInteropTexture@CHolographicManager@@QEAAXPEAUIHolographicWin32kInteropTexture@@@Z
 *     ?SetRenderingAdapter@CHolographicClient@@UEAAXAEBU_LUID@@@Z
 *     ?ToggleSuspension@CHolographicManager@@UEAAX_N@Z
 *     ?UpdateHolographicDisplay@CHolographicManager@@QEAAXPEAVCHolographicDisplay@@@Z
 *     ?UpdateHolographicViewer@CHolographicManager@@QEAAXPEAVCHolographicViewer@@@Z
 *     ?WaitForVBlank@CHolographicManager@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

char __fastcall CHolographicInteropTaskQueue::PostMessageW(
        CHolographicInteropTaskQueue *this,
        int a2,
        _SLIST_ENTRY *a3,
        void *a4,
        _SLIST_ENTRY *a5,
        void *a6,
        _SLIST_ENTRY *a7)
{
  char v11; // di
  PSLIST_ENTRY v12; // rbx
  _SLIST_ENTRY *v13; // rax
  void *v14; // rdx

  v11 = 0;
  v12 = InterlockedPopEntrySList((PSLIST_HEADER)this + 2);
  if ( !v12 )
  {
    v13 = (_SLIST_ENTRY *)operator new(0x40uLL);
    v12 = v13;
    if ( !v13 )
    {
      return v11;
    }
    memset_0(v13, 0, 0x40uLL);
    memset_0(v12, 0, 0x40uLL);
  }
  *((_DWORD *)&v12->Next + 2) = a2;
  v12[1].Next = a3;
  if ( a3 )
  {
    (*((void (__fastcall **)(_SLIST_ENTRY *))&a3->Next->Next + 1))(a3);
  }
  v12[2].Next = a5;
  *((_QWORD *)&v12[2].Next + 1) = a6;
  v12[3].Next = a7;
  *((_QWORD *)&v12[1].Next + 1) = a4;
  InterlockedPushEntrySList((PSLIST_HEADER)this + 1, v12);
  wil::details::SetEvent(*((wil::details **)this + 6), v14);
  return 1;
}
