/*
 * XREFs of ?_SlideWindowVertically@CSlide@@IEAAJPEAVCWindowData@@AEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CInputView@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CSlideIn@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CSlideOut@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_RemoveAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSlide::_SlideWindowVertically(
        CSlide *this,
        struct CWindowData *a2,
        const struct tagRECT *a3,
        char a4,
        struct CAnimationComponent **a5)
{
  __int64 v5; // rax
  int v10; // eax
  int v11; // eax
  int v12; // esi
  CBaseObject *v13; // rbx
  LONG top; // r11d
  LONG bottom; // r8d
  __m128i v16; // xmm0
  signed int v17; // ecx
  int v18; // r11d
  LONG v19; // eax
  int v20; // edx
  int v21; // r8d
  bool v22; // cc
  tagRECT *p_rc; // rcx
  int v24; // eax
  __int64 v25; // rax
  CVisual *v26; // rcx
  int v27; // eax
  struct tagRECT *v28; // rax
  CBaseObject *v30; // [rsp+50h] [rbp-21h] BYREF
  struct tagRECT v31; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rc; // [rsp+70h] [rbp-1h] BYREF

  v5 = *(_QWORD *)this;
  v30 = 0LL;
  v10 = (*(__int64 (__fastcall **)(CSlide *, _QWORD))(v5 + 112))(this, *((unsigned int *)a2 + 170));
  v11 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(this, a2, 1, v10, 0LL, 0LL, 0xFFFFFFFF, 1, &v30);
  v12 = v11;
  if ( v11 >= 0 )
  {
    top = a3->top;
    bottom = a3->bottom;
    v13 = v30;
    v31 = *(struct tagRECT *)((char *)v30 + 88);
    rc = v31;
    v16 = _mm_srli_si128((__m128i)v31, 8);
    v17 = abs32(top - v31.top);
    v18 = top - v16.m128i_i32[1];
    v19 = bottom - v16.m128i_i32[1];
    v20 = (bottom - v16.m128i_i32[1]) >> 31;
    v21 = bottom - v31.top;
    v22 = (v20 ^ v19) - v20 < v17;
    p_rc = &v31;
    if ( !v22 )
    {
      v21 = v18;
    }
    if ( !a4 )
    {
      p_rc = &rc;
    }
    OffsetRect(p_rc, 0, v21);
    v24 = *((_DWORD *)a2 + 170);
    if ( (v24 & 0x1000000) != 0 )
    {
      v31 = *(struct tagRECT *)((char *)a2 + 700);
    }
    if ( (v24 & 0x800000) != 0 )
    {
      rc = *(tagRECT *)((char *)a2 + 732);
    }
    CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v13 + 5), &v31);
    v25 = *((_QWORD *)v13 + 5);
    v26 = (CVisual *)(v25 + 8);
    *(tagRECT *)(v25 + 872) = rc;
    v27 = *(_DWORD *)(v25 + 96);
    if ( (v27 & 0x1000) == 0 )
    {
      *((_DWORD *)v26 + 22) = v27 | 0x1000;
      CVisual::PropagateDirtyChildren(v26);
    }
    v28 = &v31;
    if ( a4 )
    {
      v28 = &rc;
    }
    *(struct tagRECT *)((char *)v13 + 88) = *v28;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v11, 0x179u);
    v13 = v30;
    if ( v30 )
    {
      CStoryboard::_RemoveAnimationComponent(this, (struct CVisual **)v30);
    }
  }
  if ( a5 )
  {
    if ( v12 < 0 )
    {
      *a5 = 0LL;
    }
    else
    {
      *a5 = v13;
      if ( !v13 )
      {
        return (unsigned int)v12;
      }
      _InterlockedIncrement((volatile signed __int32 *)v13 + 2);
      v13 = v30;
    }
  }
  if ( v13 )
  {
    CBaseObject::Release(v13);
  }
  return (unsigned int)v12;
}
