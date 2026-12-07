/*
 * XREFs of ?ScheduleEntranceAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdatedImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAPEAV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayMixedModeAnimatedVisual::ScheduleEntranceAnimation(CDisplayMixedModeAnimatedVisual *this)
{
  const struct tagRECT *v2; // rdi
  const struct tagRECT *v3; // rbp
  int v4; // eax
  unsigned int v5; // esi
  _QWORD *v6; // rsi
  __int64 *v7; // rdx
  struct CAnimatedTransitionVisual *v8; // rcx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct CAnimatedTransitionVisual *v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  GetDesktopID(1LL, (__int64)&v16);
  v2 = (const struct tagRECT *)*((_QWORD *)this + 61);
  v3 = (const struct tagRECT *)*((_QWORD *)this + 62);
  if ( v2 == v3 )
  {
    v6 = (_QWORD *)((char *)this + 464);
LABEL_14:
    v10 = CDisplayAnimatedVisual::ScheduleAnimation(
            (CDisplayMixedModeAnimatedVisual *)((char *)this + 288),
            v6,
            (struct IAnimationListener *)(((unsigned __int64)this + 288) & -(__int64)(this != 0LL)),
            *((_DWORD *)this + 88),
            *((_DWORD *)this + 89),
            (unsigned int *)this + 132);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v12 = CDisplayAnimatedVisual::ScheduleAnimation(
              (struct IAnimatedVisual *)*((unsigned int *)this + 89),
              (_QWORD *)this + 55,
              (struct IAnimationListener *)(((unsigned __int64)this + 288) & -(__int64)(this != 0LL)),
              *((_DWORD *)this + 88),
              *((_DWORD *)this + 89),
              (unsigned int *)this + 131);
      v13 = v12;
      if ( v12 >= 0 )
      {
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          303LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        295LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
  }
  else
  {
    while ( 1 )
    {
      v15 = 0LL;
      v4 = CDisplayAnimatedVisual::CaptureAndAddVisual(this, v16, v2, v2, &v15);
      v5 = v4;
      if ( v4 < 0 )
      {
        break;
      }
      v6 = (_QWORD *)((char *)this + 464);
      v7 = (__int64 *)*((_QWORD *)this + 59);
      if ( v7 == *((__int64 **)this + 60) )
      {
        std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>(
          (__int64)this + 464,
          v7,
          (__int64 *)&v15);
        v8 = v15;
      }
      else
      {
        v8 = 0LL;
        *v7 = (__int64)v15;
        *((_QWORD *)this + 59) += 8LL;
      }
      if ( v8 )
      {
        CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v8 + 8));
      }
      if ( ++v2 == v3 )
      {
        goto LABEL_14;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      285LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
      (const char *)(unsigned int)v4);
    if ( v15 )
    {
      CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v15 + 8));
    }
    return v5;
  }
}
