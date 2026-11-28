/*
 * XREFs of ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801F45F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801EBDEC (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801EC9DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801F5F70 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x1801F635C (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@I@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::Start3DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  int OneShotAnimatedRotationTransform; // ebx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  CDCompAbstractThumbnail *v10; // rcx
  double v11; // xmm0_8
  __int64 (__fastcall *v12)(__int64, struct _D3DMATRIX *); // rbx
  struct _D3DMATRIX *ProjectionMatrix; // rax
  __int64 v14; // r11
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD *, __int64, __int64 *); // rbx
  __int64 v18; // [rsp+30h] [rbp-59h] BYREF
  __int64 v19; // [rsp+38h] [rbp-51h] BYREF
  __int64 v20; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v22; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-29h] BYREF
  _D3DMATRIX v24; // [rsp+70h] [rbp-19h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v22,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  LOBYTE(v6) = 1;
  OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 176LL))(a1, v6);
  if ( OneShotAnimatedRotationTransform >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    OneShotAnimatedRotationTransform = CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
                                         a1 - 24,
                                         a2,
                                         &v20,
                                         a3);
    if ( OneShotAnimatedRotationTransform >= 0 )
    {
      v18 = 0LL;
      v8 = *(_QWORD *)(a1 + 448);
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 152LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      OneShotAnimatedRotationTransform = v9(v8, &v18);
      if ( OneShotAnimatedRotationTransform >= 0 )
      {
        v11 = a2 == 15 ? DOUBLE_1_5 : DOUBLE_1_100000023841858;
        v12 = *(__int64 (__fastcall **)(__int64, struct _D3DMATRIX *))(*(_QWORD *)v18 + 24LL);
        ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                             v10,
                             &v24,
                             (int)(float)((float)*(int *)(a1 + 24) * (float)v11));
        OneShotAnimatedRotationTransform = v12(v14, ProjectionMatrix);
        if ( OneShotAnimatedRotationTransform >= 0 )
        {
          v21[0] = v20;
          v21[1] = v18;
          v19 = 0LL;
          v15 = *(_QWORD *)(a1 + 448);
          v16 = *(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64 *))(*(_QWORD *)v15 + 160LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          OneShotAnimatedRotationTransform = v16(v15, v21, 2LL, &v19);
          if ( OneShotAnimatedRotationTransform >= 0 )
            OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168)
                                                                                          + 40LL))(
                                                 *(_QWORD *)(a1 + 168),
                                                 v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v23);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  return (unsigned int)OneShotAnimatedRotationTransform;
}
