/*
 * XREFs of ?GetWorldTransform@CVisual@@QEBAJAEBVCVisualTreePath@@W4WalkReason@@PEAVCMILMatrix@@@Z
 * Callers:
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ??1?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?clear_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@W4WalkReason@@PEAVCMILMatrix@@PEA_N2@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?reserve_region@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVisualTreePathUnit@CVisualTreePath@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::GetWorldTransform(CVisual *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int128 **v7; // rdx
  __int128 *v8; // rdi
  __int128 *v9; // rbx
  _OWORD *v10; // rax
  __int128 v11; // xmm0
  const struct CVisualTree *v12; // rdi
  _BYTE *i; // rax
  const struct CVisualTree *v14; // rdx
  int WorldTransform; // eax
  unsigned int v16; // ebx
  __int128 v17; // xmm1
  _BYTE *v18; // rcx
  int v19; // eax
  __int64 v20; // r8
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  _OWORD v27[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+70h] [rbp-90h]
  _BYTE v29[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v30; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE *v31; // [rsp+D8h] [rbp-28h]
  __int64 *v32; // [rsp+E0h] [rbp-20h]
  _BYTE v33[32]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v34; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  CMILMatrix::SetToIdentity((CMILMatrix *)v27);
  CMILMatrix::SetToIdentity((CMILMatrix *)v29);
  v8 = v7[1];
  v9 = *v7;
  v31 = v33;
  v30 = v33;
  v32 = &v34;
  v10 = (_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                    (__int64 *)&v30,
                    0LL,
                    v8 - v9);
  while ( v9 != v8 )
  {
    v11 = *v9++;
    *v10++ = v11;
  }
  v12 = *(const struct CVisualTree **)(*a2 + 8LL);
  for ( i = (_BYTE *)a2[1]; ; i = v31 )
  {
    v14 = (const struct CVisualTree *)*((_QWORD *)i - 1);
    if ( v14 == v12 )
    {
      break;
    }
    WorldTransform = CVisual::GetWorldTransform(a1, v14, 3, (struct CMILMatrix *)v29, 0LL, 0LL);
    v16 = WorldTransform;
    if ( WorldTransform < 0 )
    {
      v26 = 1740LL;
LABEL_18:
      v25 = (unsigned int)WorldTransform;
      goto LABEL_19;
    }
    CMILMatrix::Multiply((CMILMatrix *)v27, (const struct CMILMatrix *)v29);
    a1 = (CVisual *)*((_QWORD *)v31 - 2);
    if ( ((v31 - v30) & 0xFFFFFFFFFFFFFFF0uLL) == 0x10 )
    {
      v16 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        42LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\visualtreepath.cpp",
        (const char *)0x8000FFFFLL);
      v25 = 2147549183LL;
      v26 = 1747LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
        (const char *)v25);
      detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::~vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>((__int64 *)&v30);
      return v16;
    }
    detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v30,
      (v31 - 16 - v30) >> 4,
      1LL);
  }
  WorldTransform = CVisual::GetWorldTransform(a1, v14, 3, (struct CMILMatrix *)v29, 0LL, 0LL);
  v16 = WorldTransform;
  if ( WorldTransform < 0 )
  {
    v26 = 1758LL;
    goto LABEL_18;
  }
  CMILMatrix::Multiply((CMILMatrix *)v27, (const struct CMILMatrix *)v29);
  v17 = v27[1];
  v18 = v30;
  v19 = v28;
  v20 = v31 - v30;
  *(_OWORD *)a4 = v27[0];
  v21 = v27[2];
  *(_OWORD *)(a4 + 16) = v17;
  v22 = v27[3];
  *(_OWORD *)(a4 + 32) = v21;
  v23 = v20 >> 4;
  *(_OWORD *)(a4 + 48) = v22;
  *(_DWORD *)(a4 + 64) = v19;
  if ( v23 )
  {
    detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v30,
      0LL,
      v23);
    v18 = v30;
  }
  v30 = 0LL;
  if ( v18 == v33 )
  {
    v18 = 0LL;
  }
  operator delete(v18);
  return 0LL;
}
