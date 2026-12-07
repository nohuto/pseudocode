/*
 * XREFs of ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::Start2DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  CDCompAbstractThumbnail *v6; // rbx
  int inited; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // edi
  int Storyboard; // eax
  struct IUIAnimationStoryboard2 *v13; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v19[24]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUIAnimationStoryboard2 *v21; // [rsp+70h] [rbp+20h] BYREF

  v6 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v18,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(v6);
  v8 = retaddr;
  if ( inited < 0 )
  {
    v9 = 664LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v8,
      v9,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)inited);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 496));
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v6);
    v10 = -2147024882;
LABEL_8:
    CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)&v18);
    return v10;
  }
  inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v6);
  v8 = retaddr;
  if ( inited < 0 )
  {
    v9 = 665LL;
    goto LABEL_5;
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v6, (__int64 *)&v21, a2, a3);
  v10 = Storyboard;
  if ( Storyboard < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      673LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Storyboard);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    goto LABEL_8;
  }
  CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v6, a2, 1u, v21, *(struct IUIAnimationVariable2 **)(a1 + 472));
  CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v6, a2, 2u, v21, *(struct IUIAnimationVariable2 **)(a1 + 496));
  v13 = v21;
  Schedule = v21->lpVtbl->Schedule;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
  v16 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(v13, v15, 0LL);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      676LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v19);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  return v17;
}
