/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800E4878
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800E4CEC (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801F4D6C (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801F5F70 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E9520 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x1801F4BB4 (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        int a2,
        int a3,
        struct TA_TIMINGFUNCTION *a4,
        struct IUIAnimationStoryboard2 *a5,
        struct IUIAnimationVariable2 *a6,
        double *const a7,
        unsigned int a8,
        bool a9)
{
  double v11; // xmm8_8
  char v12; // al
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v15; // r8
  bool v16; // di
  double *v17; // rax
  double *v18; // rcx
  bool v19; // al
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, __int64, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *); // rbx
  __int64 v22; // rdx
  HRESULT (__stdcall *GetTag)(IUIAnimationStoryboard2 *, IUnknown **, UINT32 *); // rbx
  char v25; // [rsp+58h] [rbp-71h]
  __int64 v26; // [rsp+60h] [rbp-69h] BYREF
  __int64 v27; // [rsp+68h] [rbp-61h] BYREF
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v28; // [rsp+70h] [rbp-59h] BYREF
  CDCompAbstractThumbnail *v29; // [rsp+78h] [rbp-51h]
  _BYTE v30[32]; // [rsp+80h] [rbp-49h] BYREF

  LODWORD(v26) = a3;
  LODWORD(v27) = a2;
  v29 = this;
  v11 = DOUBLE_1_0;
  v25 = 0;
  v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 144LL))(*((_QWORD *)this + 57));
  v13 = **((_QWORD **)this + 57);
  if ( v12 )
  {
    if ( (*(unsigned __int8 (**)(void))(v13 + 152))() )
      v11 = DOUBLE_10_0;
  }
  else if ( (*(unsigned int (**)(void))(v13 + 168))() )
  {
    v25 = 1;
  }
  else
  {
    LODWORD(v27) = 0;
    LODWORD(v26) = 0;
  }
  v14 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetVectorValue)(
          a6,
          v30,
          a8);
  v16 = a9;
  if ( v14 >= 0 )
  {
    if ( !a9 )
    {
      v15 = 0LL;
      if ( a8 )
      {
        v17 = (double *)v30;
        while ( !v16 )
        {
          v16 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v17 + (char *)a7 - v30) - *v17) & _xmm) > 0.0001;
          v15 = (unsigned int)(v15 + 1);
          ++v17;
          if ( (unsigned int)v15 >= a8 )
          {
            if ( v16 )
              break;
            goto LABEL_14;
          }
        }
      }
      else
      {
LABEL_14:
        v14 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetFinalVectorValue)(
                a6,
                v30,
                a8);
        if ( v14 < 0 )
          return (unsigned int)v14;
        v15 = 0LL;
        if ( !a8 )
          return (unsigned int)v14;
        v18 = (double *)v30;
        while ( !v16 )
        {
          v19 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v18 + (char *)a7 - v30) - *v18) & _xmm) > 0.0001;
          v16 = v19;
          v15 = (unsigned int)(v15 + 1);
          ++v18;
          if ( (unsigned int)v15 >= a8 )
          {
            if ( !v19 )
              return (unsigned int)v14;
            break;
          }
        }
      }
    }
    v14 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))a5->lpVtbl->AddKeyframeAtOffset)(
            a5,
            -1LL,
            v15,
            &v28);
    if ( v14 >= 0 )
    {
      if ( (_DWORD)v26 && a4 && *(_DWORD *)a4 == 1 )
      {
        if ( v25 )
        {
          v14 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  v29,
                  (int)((double)(int)v26 * v11 * 0.001),
                  a7,
                  a8,
                  a6,
                  a5,
                  v28);
        }
        else
        {
          v26 = 0LL;
          v20 = *((_QWORD *)v29 + 61);
          v21 = *(__int64 (__fastcall **)(__int64, __int64, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v20 + 168LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          v14 = v21(
                  v20,
                  v22,
                  a7,
                  a8,
                  *((float *)a4 + 1),
                  *((float *)a4 + 2),
                  *((float *)a4 + 3),
                  *((float *)a4 + 4),
                  &v26);
          if ( v14 >= 0 )
            v14 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                    a5,
                    a6,
                    v26,
                    v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        if ( v14 >= 0 )
        {
          v26 = 0LL;
          GetTag = a5->lpVtbl->GetTag;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
          v14 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64 *, _QWORD))GetTag)(a5, &v26, 0LL);
          if ( v14 >= 0 )
          {
            v27 = 0LL;
            v14 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v26, &v27);
            if ( v14 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
        }
      }
      else
      {
        return (unsigned int)CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                               v29,
                               0,
                               a7,
                               a8,
                               a6,
                               a5,
                               v28);
      }
    }
  }
  return (unsigned int)v14;
}
