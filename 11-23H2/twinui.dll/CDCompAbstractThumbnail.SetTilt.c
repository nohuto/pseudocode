/*
 * XREFs of ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetTilt(__int64 a1, double a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v7; // rdi
  int Storyboard; // ebx
  struct IUIAnimationStoryboard2 *v9; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v11; // rdx
  struct IUIAnimationStoryboard2 *v13; // [rsp+48h] [rbp-39h] BYREF
  __int64 v14; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v16; // [rsp+68h] [rbp-19h] BYREF
  __int64 v17; // [rsp+78h] [rbp-9h]
  double v18; // [rsp+80h] [rbp-1h]

  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v14,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  Storyboard = CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(v7);
  if ( Storyboard >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v7, (__int64 *)&v13, a3, a4);
    if ( Storyboard >= 0 )
    {
      v16 = _xmm;
      v17 = 0LL;
      v18 = a2;
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     v7,
                     a3,
                     260LL,
                     v13,
                     *(struct IUIAnimationVariable2 **)(a1 + 512),
                     (double *)&v16,
                     4u);
      if ( Storyboard >= 0 )
      {
        v9 = v13;
        Schedule = v13->lpVtbl->Schedule;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
        Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(v9, v11, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( Storyboard >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 96LL))(*(_QWORD *)(a1 - 8), 0LL);
    }
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v15);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
  return (unsigned int)Storyboard;
}
