/*
 * XREFs of ?EnsureHoverPointerSourceAnimationStopped@CGlobalLightSet@@QEAAJXZ
 * Callers:
 *     ?RemoveCaster@CProjectedShadowScene@@QEAAJPEAVCTopLevelWindow@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopExpressionAnimationHelper@CGlobalLightSet@@AEAAJW4LightType@UI@Windows@@@Z
 */

__int64 __fastcall CGlobalLightSet::EnsureHoverPointerSourceAnimationStopped(CGlobalLightSet *this)
{
  int v2; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 129) )
  {
    v2 = CGlobalLightSet::StopExpressionAnimationHelper((__int64)this, 1);
    if ( v2 < 0 )
    {
      v3 = 427LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v3,
        (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v2 = CGlobalLightSet::StopExpressionAnimationHelper((__int64)this, 2);
    if ( v2 < 0 )
    {
      v3 = 428LL;
      goto LABEL_4;
    }
    *((_BYTE *)this + 129) = 0;
  }
  return 0LL;
}
