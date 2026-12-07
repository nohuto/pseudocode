/*
 * XREFs of ?SetCaptionColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCSolidColorLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCSolidColorLegacyMilBrushProxy@@@Z
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CSolidColorLegacyMilBrushProxy@@QEAAJNAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CLegacyNonClientBackground::SetCaptionColor(
        CLegacyNonClientBackground *this,
        const struct _D3DCOLORVALUE *a2)
{
  CSolidColorLegacyMilBrushProxy **v2; // r14
  CBaseObject **v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CSolidColorLegacyMilBrushProxy **)((char *)this + 296);
  if ( !*((_QWORD *)this + 37) )
  {
    v6 = (CBaseObject **)((char *)this + 296);
    v7 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    *v2 = 0LL;
    v8 = CCompositor::CreateProxy<CSolidColorLegacyMilBrushProxy>(v7, v6);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        97LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    CLegacyNonClientBackground::DirtyForRebuild(this);
  }
  if ( a2->a != *((float *)this + 85)
    || a2->r != *((float *)this + 82)
    || a2->g != *((float *)this + 83)
    || a2->b != *((float *)this + 84) )
  {
    CSolidColorLegacyMilBrushProxy::Update(*v2, 1.0, a2);
    *(struct _D3DCOLORVALUE *)((char *)this + 328) = *(const struct _D3DCOLORVALUE *)&a2->r;
  }
  return 0LL;
}
