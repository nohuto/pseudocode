/*
 * XREFs of ?BeginOverlayCandidateCollection@COverlayContext@@QEAAJXZ
 * Callers:
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?clear_region@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0dd_EventWriteTransfer
 */

__int64 __fastcall COverlayContext::BeginOverlayCandidateCollection(COverlayContext *this)
{
  __int64 v1; // r8
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // r9d
  int v11; // r10d
  int v12; // r11d
  int v13; // eax
  __int64 v14; // rcx
  _DWORD *v16; // rdx

  v1 = *((_QWORD *)this + 12);
  v3 = (__int64 *)((char *)this + 88);
  v4 = 0x6DB6DB6DB6DB6DB7LL * ((v1 - *v3) >> 5);
  if ( v4 )
  {
    detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear_region(
      v3,
      0LL,
      v4);
  }
  v5 = *(_QWORD *)this;
  *((_WORD *)this + 5651) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v6) || CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>(v7) )
  {
    v8 = *(_QWORD *)this;
    *((_BYTE *)this + 11303) = 1;
    if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 176LL))(v8) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this) )
      {
        v9 = 0LL;
        if ( g_pComposition )
        {
          v9 = *((_QWORD *)g_pComposition + 62);
        }
        if ( *((_QWORD *)this + 1411) != v9 )
        {
          *((_BYTE *)this + 11302) = 1;
        }
      }
    }
  }
  v10 = dword_1803EA088;
  v11 = TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::sc_rcEmpty;
  v12 = dword_1803EA08C;
  v13 = dword_1803EA084;
  if ( TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::sc_rcEmpty >= dword_1803EA088
    || dword_1803EA084 >= dword_1803EA08C )
  {
    **((_DWORD **)this + 1397) = 0;
  }
  else
  {
    v16 = (_DWORD *)*((_QWORD *)this + 1397);
    *v16 = 2;
    v16[7] = v11;
    v16[3] = v13;
    v16[8] = v10;
    v16[4] = 16;
    v16[1] = v11;
    v16[2] = v10;
    v16[6] = 16;
    v16[5] = v12;
  }
  *((_DWORD *)this + 2818) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 11248, 0x10u);
  *(_WORD *)((char *)this + 11311) = 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McTemplateU0dd_EventWriteTransfer(
      v14,
      &EVTDESC_OVERLAY_CANDIDATECOLLECTION_Start,
      *((unsigned __int8 *)this + 11302),
      *((unsigned __int8 *)this + 11303));
  }
  return 0LL;
}
