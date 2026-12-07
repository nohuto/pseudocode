/*
 * XREFs of ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::WindowChangedHover(CompactOverlayPositioner *this, HWND a2, int a3)
{
  struct IUnknown *v5; // rdi
  __int64 *v6; // rax
  __int64 *i; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImmersiveMonitor *v14; // [rsp+50h] [rbp+8h] BYREF
  struct IUnknown *v15; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  v15 = 0LL;
  v6 = (__int64 *)*((_QWORD *)this + 8);
  for ( i = (__int64 *)*v6; i != v6; i = (__int64 *)*i )
  {
    if ( a2 == (HWND)i[3] )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v15, i + 2);
      v5 = v15;
      break;
    }
  }
  if ( i == *((__int64 **)this + 8) )
  {
    goto LABEL_13;
  }
  v14 = 0LL;
  AddRef = v5->lpVtbl[3].AddRef;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v14);
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))AddRef)(v5, &v14);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = CompactOverlayPositioner::ApplyStyleToView((__int64)this - 88, v14, v15, a3 != 0 ? 2 : 0, 0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 513LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v14);
LABEL_13:
    v10 = 0;
    goto LABEL_14;
  }
  v11 = 510LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v14);
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return v10;
}
