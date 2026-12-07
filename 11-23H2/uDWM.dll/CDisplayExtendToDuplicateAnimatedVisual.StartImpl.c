/*
 * XREFs of ?StartImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CapturePrimaryAndExistingExtended@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 */

__int64 __fastcall CDisplayExtendToDuplicateAnimatedVisual::StartImpl(CDisplayExtendToDuplicateAnimatedVisual *this)
{
  struct CDWMDisplay **v1; // rax
  struct CAnimatedTransitionVisual **v2; // rdi
  __int64 v4; // rcx
  struct CDWMDisplay *v5; // rsi
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (struct CDWMDisplay **)*((_QWORD *)this + 41);
  v2 = (struct CAnimatedTransitionVisual **)((char *)this + 440);
  v4 = *((_QWORD *)this + 55);
  v5 = *v1;
  *v2 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release((CBaseObject *)(v4 + 8));
  }
  v6 = CDisplayAnimatedVisual::CapturePrimaryAndExistingExtended((CDWMDisplaySet **)this, v2, v5, (__int64 *)this + 56);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = CDisplayAnimatedVisual::ScheduleAnimation(
           (CDisplayExtendToDuplicateAnimatedVisual *)((char *)this + 288),
           *v2,
           (struct IAnimationListener *)(((unsigned __int64)this + 288) & -(__int64)(this != 0LL)),
           *((unsigned int *)this + 88),
           *((_DWORD *)this + 90),
           (unsigned int *)this + 120);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = CDisplayAnimatedVisual::ScheduleAnimation(
              (struct IAnimatedVisual *)*((unsigned int *)this + 90),
              (_QWORD *)this + 56,
              (struct IAnimationListener *)(((unsigned __int64)this + 288) & -(__int64)(this != 0LL)),
              *((_DWORD *)this + 88),
              *((_DWORD *)this + 90),
              (unsigned int *)this + 122);
      v12 = v11;
      if ( v11 >= 0 )
      {
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          67LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendtoduplicateanimatedvisual.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        59LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendtoduplicateanimatedvisual.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendtoduplicateanimatedvisual.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
