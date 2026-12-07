/*
 * XREFs of ?EnsureInertiaModifierProcessed@CScrollPositionKeyframeAnimation@@MEAAJPEAVCExpressionValueStack@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?GetNaturalEndpoint@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryProcessInertiaModifier@CScrollKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@_KW4ModifierType@1@W4ScrollAxis@@PEAVCExpressionValue@@@Z
 *     memset_0
 */

__int64 __fastcall CScrollPositionKeyframeAnimation::EnsureInertiaModifierProcessed(
        CScrollPositionKeyframeAnimation *this,
        struct CExpressionValueStack *a2,
        wchar_t *a3)
{
  char v4; // al
  struct CExpressionValueStack *v5; // rdi
  char v7; // r14
  int v8; // r12d
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // r15d
  float v12; // xmm0_4
  char v13; // si
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  int v18; // xmm0_4
  int v19; // xmm0_4
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rax
  _DWORD *v23; // rcx
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+40h] [rbp-C8h]
  _DWORD v26[16]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h] BYREF
  int v28; // [rsp+90h] [rbp-78h]
  char v29; // [rsp+94h] [rbp-74h]
  _DWORD v30[16]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-30h] BYREF
  int v32; // [rsp+E0h] [rbp-28h]
  char v33; // [rsp+E4h] [rbp-24h]
  __int64 v34; // [rsp+E8h] [rbp-20h] BYREF
  int v35; // [rsp+F0h] [rbp-18h]
  __int64 v36; // [rsp+128h] [rbp+20h] BYREF
  int v37; // [rsp+130h] [rbp+28h]
  char v38; // [rsp+134h] [rbp+2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v4 = *((_BYTE *)this + 752);
  v5 = a2;
  if ( (v4 & 4) == 0 )
  {
    *((_BYTE *)this + 752) = v4 | 4;
    memset_0(v30, 0, sizeof(v30));
    v31 = 0LL;
    v7 = 0;
    v32 = 18;
    v33 = 0;
    v8 = 18;
    memset_0(v26, 0, sizeof(v26));
    v11 = 18;
    LODWORD(v12) = *((_DWORD *)this + 190) & _xmm;
    v27 = 0LL;
    v28 = 18;
    v13 = 0;
    v29 = 0;
    if ( v12 >= 0.0000011920929 )
    {
      v14 = CScrollKeyframeAnimation::TryProcessInertiaModifier((__int64)this, v5, a3, 0LL, 0, v30);
      v15 = v14;
      if ( v14 < 0 )
      {
        v16 = 93LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollpositionkeyframeanimation.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v31);
        return v15;
      }
      v7 = v33;
      v8 = v32;
      v5 = a2;
    }
    if ( COERCE_FLOAT(*((_DWORD *)this + 191) & _xmm) >= 0.0000011920929 )
    {
      v14 = CScrollKeyframeAnimation::TryProcessInertiaModifier((__int64)this, v5, a3, 0LL, 1, v26);
      v15 = v14;
      if ( v14 < 0 )
      {
        v16 = 103LL;
        goto LABEL_9;
      }
      v13 = v29;
      v11 = v28;
    }
    if ( v7 || v13 )
    {
      CScrollPositionKeyframeAnimation::GetNaturalEndpoint((__int64)this, (__int64)&v24, v9, v10);
      if ( v7 && v8 == 18 )
      {
        v18 = v30[0];
        *((_BYTE *)this + 752) |= 8u;
        LODWORD(v24) = v18;
      }
      if ( v13 && v11 == 18 )
      {
        v19 = v26[0];
        *((_BYTE *)this + 752) |= 8u;
        HIDWORD(v24) = v19;
      }
      if ( (*((_BYTE *)this + 752) & 8) != 0 )
      {
        memset_0(&v34, 0, 0x40uLL);
        v21 = *((_QWORD *)this + 49);
        v36 = 0LL;
        v35 = v25;
        v22 = (unsigned int)(*(_DWORD *)(v21 + 112) - 1);
        v37 = 52;
        v34 = v24;
        v38 = 1;
        v23 = *(_DWORD **)(*(_QWORD *)(v21 + 104) + 24 * v22 + 8);
        if ( v23[5] != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            111LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframevalue.cpp",
            v20);
        }
        if ( v23[4] != 52 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            114LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframevalue.cpp",
            v20);
        }
        CExpressionValue::CopyFrom((CExpressionValue *)(v23 + 6), (const struct CExpressionValue *)&v34);
        Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v36);
      }
    }
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v31);
  }
  return 0LL;
}
