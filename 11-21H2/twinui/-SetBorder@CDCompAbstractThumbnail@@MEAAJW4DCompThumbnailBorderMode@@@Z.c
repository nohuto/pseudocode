/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801F2F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@Z @ 0x1801EB1CC (--$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1801F4FF8 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F5B80 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F645C (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F649C (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1801F64FC (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::SetBorder(__int64 a1, int a2)
{
  int inited; // ebx
  __int64 *v5; // r14
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rbx
  double v12; // xmm2_8
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64 *, __int64, __int64 *); // rbx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64); // rbx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, __int64 *, __int64, __int64 *); // rbx
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  struct IDCompositionVisual2 *v22; // [rsp+38h] [rbp-48h] BYREF
  struct IDCompositionVisual2 *v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  double v25[2]; // [rsp+50h] [rbp-30h] BYREF
  double v26[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h] BYREF
  __int64 v28; // [rsp+78h] [rbp-8h]
  unsigned __int8 v29; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v30; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v31; // [rsp+D8h] [rbp+58h] BYREF

  inited = 0;
  v5 = (__int64 *)(a1 + 144);
  if ( a2 )
  {
    if ( !*v5 )
    {
      v30 = 0;
      v29 = 0;
      (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, unsigned __int8 *))(**(_QWORD **)(a1 + 424) + 136LL))(
        *(_QWORD *)(a1 + 424),
        a1 + 32,
        &v30,
        &v29);
      v6 = *(_QWORD *)(a1 + 448);
      v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v5);
      inited = v7(v6, v5);
      if ( inited >= 0 )
        inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(
                   (CDCompAbstractThumbnail *)(a1 - 24),
                   (struct IDCompositionVisual *)*v5);
      v23 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
        inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), v30, v29, &v23);
        if ( inited >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                     *v5,
                     v23,
                     0LL,
                     0LL);
      }
      v22 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
        inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), 0, 0xFFu, &v22);
        if ( inited >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                     *v5,
                     v22,
                     0LL,
                     0LL);
      }
      v31 = 0LL;
      if ( inited < 0 )
        goto LABEL_32;
      v8 = *(_QWORD *)(a1 + 448);
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 80LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      inited = v9(v8, &v31);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 32LL))(v31);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 48LL))(v31);
          if ( inited >= 0 )
          {
            v21 = 0LL;
            v10 = *(_QWORD *)(a1 + 448);
            v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 88LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            inited = v11(v10, &v21);
            if ( inited >= 0 )
            {
              inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 24));
              if ( inited >= 0 )
              {
                inited = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(**(_QWORD **)(a1 + 472) + 72LL))(
                           *(_QWORD *)(a1 + 472),
                           v25,
                           2LL);
                if ( inited >= 0 )
                {
                  v12 = (double)(2 * *(_DWORD *)(a1 + 32));
                  v26[0] = v12 / v25[0] + (double)*(int *)(a1 + 24);
                  v26[1] = v12 / v25[1] + (double)*(int *)(a1 + 28);
                  v24 = v21;
                  if ( v21 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
                  inited = CDCompAbstractThumbnail::_InitializeVariable<_lambda_e5575181439bb1ee68c2355887a77cb6_>(
                             a1 - 24,
                             (__int64)v26,
                             v13,
                             (_QWORD *)(a1 + 480),
                             (_QWORD *)(a1 + 104),
                             &v24);
                  if ( inited >= 0 )
                  {
                    v24 = 0LL;
                    v27 = v31;
                    v28 = v21;
                    v14 = *(_QWORD *)(a1 + 448);
                    v15 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v14 + 120LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                    inited = v15(v14, &v27, 2LL, &v24);
                    if ( inited >= 0 )
                      inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v23 + 56LL))(
                                 v23,
                                 v24);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            if ( inited < 0 )
              goto LABEL_32;
            v16 = *(_QWORD *)(a1 + 448);
            v17 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 88LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
            inited = v17(v16, a1 + 80);
            if ( inited >= 0 )
            {
              inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)(a1 - 24));
              if ( inited >= 0 )
              {
                v27 = v31;
                v28 = *(_QWORD *)(a1 + 80);
                v24 = 0LL;
                v18 = *(_QWORD *)(a1 + 448);
                v19 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v18 + 120LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                inited = v19(v18, &v27, 2LL, &v24);
                if ( inited >= 0 )
                  inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v22 + 56LL))(
                             v22,
                             v24);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                if ( inited < 0 )
                  goto LABEL_32;
                inited = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 128LL))(
                           *(_QWORD *)(a1 - 8),
                           *v5,
                           0LL,
                           *(_QWORD *)(a1 + 120));
              }
            }
          }
        }
      }
      if ( inited >= 0 )
      {
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
        goto LABEL_36;
      }
LABEL_32:
      CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 24));
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
      *(_DWORD *)(a1 + 40) = 0;
      goto LABEL_33;
    }
LABEL_37:
    *(_DWORD *)(a1 + 40) = a2;
    return (unsigned int)inited;
  }
  if ( !*v5 )
    goto LABEL_37;
  inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 136LL))(*(_QWORD *)(a1 - 8));
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  *(_DWORD *)(a1 + 32) = 0;
LABEL_36:
  if ( inited >= 0 )
    goto LABEL_37;
  return (unsigned int)inited;
}
