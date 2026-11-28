/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18020F620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18010319E (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18010379C (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801052B0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802110A0 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x180211BF8 (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x180212210 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetClip(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v8; // r14
  __int64 v9; // rbx
  int Storyboard; // edi
  __int64 v11; // rax
  int v12; // eax
  signed __int64 v13; // rsi
  struct IUIAnimationStoryboard2 *v14; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v16; // rdx
  __int64 v18; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v19[16]; // [rsp+48h] [rbp-41h] BYREF
  struct IUIAnimationStoryboard2 *v20[2]; // [rsp+58h] [rbp-31h] BYREF
  float v21[4]; // [rsp+68h] [rbp-21h] BYREF
  double v22[4]; // [rsp+78h] [rbp-11h] BYREF

  v8 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v18,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  v9 = 0LL;
  Storyboard = 0;
  v11 = *(_QWORD *)(a1 + 160);
  if ( a2 )
  {
    if ( v11 || (Storyboard = CDCompAbstractThumbnail::_InitializeClip(v8), a3 = 0, Storyboard >= 0) )
    {
      if ( a3 == 5 )
      {
        Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 504) + 120LL))(
                       *(_QWORD *)(a1 + 504),
                       v21,
                       4LL);
        if ( Storyboard >= 0 )
        {
          v13 = (char *)a2 - (char *)v21;
          do
          {
            *(float *)((char *)v20 + v9 * 4) = (float)(*(_DWORD *)((char *)&v21[v9] + v13) - LODWORD(v21[v9]));
            ++v9;
          }
          while ( v9 < 4 );
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUIAnimationStoryboard2 **, __int64))(**(_QWORD **)(a1 + 112) + 24LL))(
                  *(_QWORD *)(a1 + 112),
                  *(_QWORD *)(a1 + 504),
                  v20,
                  4LL);
          goto LABEL_11;
        }
      }
      else
      {
        Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 112) + 32LL))(
                       *(_QWORD *)(a1 + 112),
                       v21,
                       4LL);
        if ( Storyboard >= 0 )
        {
          v20[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
          Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v8, v20, a3, a4);
          if ( Storyboard >= 0 )
          {
            v22[0] = (float)((float)*a2 - v21[0]);
            v22[1] = (float)((float)a2[1] - v21[1]);
            v22[2] = (float)((float)a2[2] - v21[2]);
            v22[3] = (float)((float)a2[3] - v21[3]);
            Storyboard = CDCompAbstractThumbnail::_AddTransition(
                           v8,
                           a3,
                           0LL,
                           v20[0],
                           *(struct IUIAnimationVariable2 **)(a1 + 504),
                           v22,
                           4u);
            if ( Storyboard >= 0 )
            {
              v14 = v20[0];
              Schedule = v20[0]->lpVtbl->Schedule;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
              Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(
                             v14,
                             v16,
                             0LL);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
        }
      }
    }
  }
  else if ( v11 )
  {
    v12 = CDCompAbstractThumbnail::_RemoveClip(v8);
LABEL_11:
    Storyboard = v12;
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v19);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  return (unsigned int)Storyboard;
}
