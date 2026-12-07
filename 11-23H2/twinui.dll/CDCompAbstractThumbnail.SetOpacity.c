/*
 * XREFs of ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetOpacity(__int64 a1, double a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v7; // rbx
  int inited; // eax
  int v9; // eax
  unsigned int v10; // ebx
  int Storyboard; // eax
  int v12; // edi
  int v13; // eax
  struct IUIAnimationStoryboard2 *v14; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v16; // rdx
  int v17; // eax
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v20[24]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IUIAnimationStoryboard2 *v22; // [rsp+90h] [rbp+30h] BYREF
  double v23; // [rsp+98h] [rbp+38h] BYREF

  v23 = a2;
  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v19,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  if ( a3 )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v7);
    if ( inited < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        339LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)inited);
    }
  }
  if ( !*(_QWORD *)(a1 + 496) )
  {
    *(double *)(a1 + 552) = v23;
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 32LL))(*(_QWORD *)(a1 + 168));
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        345LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v9);
    }
    goto LABEL_11;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v7, (__int64 *)&v22, a3, a4);
  v12 = Storyboard;
  if ( Storyboard < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      350LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Storyboard);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v10 = v12;
LABEL_11:
    CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)&v19);
    return v10;
  }
  v13 = CDCompAbstractThumbnail::_AddTransition(
          v7,
          a3,
          2LL,
          v22,
          *(struct IUIAnimationVariable2 **)(a1 + 496),
          &v23,
          1u);
  v10 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      351LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    goto LABEL_11;
  }
  v14 = v22;
  Schedule = v22->lpVtbl->Schedule;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
  v17 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(v14, v16, 0LL);
  v10 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      352LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v20);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
  return v10;
}
