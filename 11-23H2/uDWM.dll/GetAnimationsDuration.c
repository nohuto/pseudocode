/*
 * XREFs of ?GetAnimationsDuration@@YAJPEBUAnimationIdInfo@@_KPEAI@Z
 * Callers:
 *     ?GetTotalDuration@CDisplayDuplicateAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplayDuplicateToExtendAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplayExtendAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplayExtendToDuplicateAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplayMixedModeAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplaySecondaryOnlyAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEBAJPEAI@Z
 *     ?GetTotalDuration@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEBAJPEAI@Z
 * Callees:
 *     ?GetAnimationDuration@@YAJHHPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GetAnimationsDuration(const struct AnimationIdInfo *a1, unsigned __int64 a2, unsigned int *a3)
{
  unsigned __int64 v3; // rbx
  int AnimationDuration; // eax
  unsigned int v8; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0;
  v3 = 0LL;
  if ( !a2 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    AnimationDuration = GetAnimationDuration(*((_DWORD *)a1 + 2 * v3), *((_DWORD *)a1 + 2 * v3 + 1), &v11);
    v8 = AnimationDuration;
    if ( AnimationDuration < 0 )
    {
      break;
    }
    ++v3;
    *a3 += v11;
    if ( v3 >= a2 )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    79LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\animationhelpers.cpp",
    (const char *)(unsigned int)AnimationDuration);
  return v8;
}
