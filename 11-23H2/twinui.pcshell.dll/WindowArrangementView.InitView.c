/*
 * XREFs of ?InitView@WindowArrangementView@@AEAAJXZ
 * Callers:
 *     ?Initialize@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z
 * Callees:
 *     ?DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetPrimaryMonitor@WindowArrangementView@@AEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?InitDragData@WindowArrangementView@@AEAAJXZ
 *     ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowArrangementView::InitView(WindowArrangementView *this)
{
  volatile int *v2; // rbx
  int Instance; // eax
  unsigned int v4; // ebx
  __int64 *AddressOf; // rax
  int PrimaryMonitor; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknown *v10; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 72) != 2
    || (v2 = (volatile int *)((char *)this + 104),
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 13),
        Instance = DragData_CreateInstance(
                     *((IUnknown **)this + 2),
                     *((_QWORD *)this + 15),
                     *((_QWORD *)this + 11),
                     3,
                     &GUID_b5c79aaf_cbb3_4765_befd_5e2ef070c692,
                     v2),
        v4 = Instance,
        Instance >= 0) )
  {
    v10 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v10);
    PrimaryMonitor = WindowArrangementView::GetPrimaryMonitor((IUnknown **)this, (struct IImmersiveMonitor **)AddressOf);
    v4 = PrimaryMonitor;
    if ( PrimaryMonitor >= 0 )
    {
      PrimaryMonitor = WindowArrangementView::InitDragData(this);
      v4 = PrimaryMonitor;
      if ( PrimaryMonitor >= 0 )
      {
        PrimaryMonitor = WindowArrangementView::InitDropFeedback(this, v10);
        v4 = PrimaryMonitor;
        if ( PrimaryMonitor >= 0 )
        {
LABEL_11:
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v10);
          return v4;
        }
        v7 = 966LL;
      }
      else
      {
        v7 = 965LL;
      }
    }
    else
    {
      v7 = 962LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)PrimaryMonitor);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1015LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)Instance);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    957LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)v4);
  return v4;
}
