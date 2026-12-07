/*
 * XREFs of ?Commit@VirtualDesktopHotKeyWindow@@QEAAJPEAUIVirtualDesktopSwitchAnimator2@@M@Z
 * Callers:
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??_9IDCompThumbnail@@$BBI@AA
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@QEAAPEAPEAUIUIAnimationStoryboardEventHandler2@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowAndAnimateCustomWallpapers@VirtualDesktopGestureWindow@@IEAA_NXZ
 *     __security_check_cookie
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4___
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_484aa05d4e8e00993eb11fe3ca1c5d9d___lambda_9a7bfcc99c4e75b6f719d590bcf52609___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopHotKeyWindow::Commit(
        VirtualDesktopHotKeyWindow *this,
        struct IVirtualDesktopSwitchAnimator2 *a2,
        float a3,
        int *a4)
{
  __int64 v4; // r8
  bool v7; // al
  __int64 v8; // rdi
  bool v9; // zf
  int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // r8
  int AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4; // ebx
  __int64 v14; // rdx
  __int64 *AddressOf; // rax
  __int64 v17; // r8
  __int64 v18; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v19[2]; // [rsp+28h] [rbp-28h] BYREF
  int v20; // [rsp+30h] [rbp-20h]
  int v21; // [rsp+34h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v7 = VirtualDesktopGestureWindow::ShowAndAnimateCustomWallpapers(this, (__int64)a2, v4, a4);
  v19[1] = 0;
  v21 = 1;
  v8 = *((_QWORD *)this + 20);
  v18 = 0LL;
  v9 = !v7;
  v10 = *((_DWORD *)this + 48);
  if ( v9 )
  {
    v19[0] = (int)(float)((float)(v10 - *((_DWORD *)this + 46)) * a3);
    v20 = v19[0] + 1;
    AddressOf = Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::ReleaseAndGetAddressOf(&v18);
    AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4___(0LL, (__int64)a2, v17, AddressOf);
    if ( AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4 >= 0 )
    {
      AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4 =  IDCompThumbnail::`vcall'{24,{flat}}(v8, (__int64)v19, 31LL, v18);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
    if ( AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4 < 0 )
    {
      v14 = 156LL;
      goto LABEL_6;
    }
  }
  else
  {
    v19[0] = (int)(float)((float)(v10 - *((_DWORD *)this + 46)) * a3);
    v20 = v19[0] + 1;
    v11 = Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::ReleaseAndGetAddressOf(&v18);
    AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_484aa05d4e8e00993eb11fe3ca1c5d9d___lambda_9a7bfcc99c4e75b6f719d590bcf52609___(0LL, (__int64)a2, v12, v11);
    if ( AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4 >= 0 )
    {
      AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4 =  IDCompThumbnail::`vcall'{24,{flat}}(v8, (__int64)v19, 37LL, v18);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
    if ( AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4 < 0 )
    {
      v14 = 142LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4);
      return (unsigned int)AnimationHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4;
    }
  }
  return 0LL;
}
