/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801F3500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800E4CEC (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801EBDEC (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801EC9DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801F5160 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801F5DF4 (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801F640C (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetClip(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v8; // r15
  __int64 v9; // rbx
  int Storyboard; // edi
  int v11; // eax
  signed __int64 v12; // r14
  struct IUIAnimationStoryboard2 *v13; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v15; // rdx
  __int64 v17; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-41h] BYREF
  struct IUIAnimationStoryboard2 *v19[2]; // [rsp+58h] [rbp-31h] BYREF
  float v20[4]; // [rsp+68h] [rbp-21h] BYREF
  double v21[4]; // [rsp+78h] [rbp-11h] BYREF

  v8 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v17,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  v9 = 0LL;
  Storyboard = 0;
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 160) || (Storyboard = CDCompAbstractThumbnail::_InitializeClip(v8), a3 = 0, Storyboard >= 0) )
    {
      if ( a3 == 5 )
      {
        Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 504) + 120LL))(
                       *(_QWORD *)(a1 + 504),
                       v20,
                       4LL);
        if ( Storyboard >= 0 )
        {
          v12 = (char *)a2 - (char *)v20;
          do
          {
            *(float *)((char *)v19 + v9 * 4) = (float)(*(_DWORD *)((char *)&v20[v9] + v12) - LODWORD(v20[v9]));
            ++v9;
          }
          while ( v9 < 4 );
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUIAnimationStoryboard2 **, __int64))(**(_QWORD **)(a1 + 112) + 24LL))(
                  *(_QWORD *)(a1 + 112),
                  *(_QWORD *)(a1 + 504),
                  v19,
                  4LL);
          goto LABEL_11;
        }
      }
      else
      {
        Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 112) + 32LL))(
                       *(_QWORD *)(a1 + 112),
                       v20,
                       4LL);
        if ( Storyboard >= 0 )
        {
          v19[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
          Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v8, v19, a3, a4);
          if ( Storyboard >= 0 )
          {
            v21[0] = (float)((float)*a2 - v20[0]);
            v21[1] = (float)((float)a2[1] - v20[1]);
            v21[2] = (float)((float)a2[2] - v20[2]);
            v21[3] = (float)((float)a2[3] - v20[3]);
            Storyboard = CDCompAbstractThumbnail::_AddTransition(
                           v8,
                           a3,
                           0LL,
                           v19[0],
                           *(struct IUIAnimationVariable2 **)(a1 + 504),
                           v21,
                           4u);
            if ( Storyboard >= 0 )
            {
              v13 = v19[0];
              Schedule = v19[0]->lpVtbl->Schedule;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
              Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(
                             v13,
                             v15,
                             0LL);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
        }
      }
    }
  }
  else if ( *(_QWORD *)(a1 + 160) )
  {
    v11 = CDCompAbstractThumbnail::_RemoveClip(v8);
LABEL_11:
    Storyboard = v11;
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v18);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
  return (unsigned int)Storyboard;
}
