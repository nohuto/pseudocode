/*
 * XREFs of ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCSolidColorLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCSolidColorLegacyMilBrushProxy@@@Z
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CSolidColorLegacyMilBrushProxy@@QEAAJNAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CLegacyNonClientBackground::SetBorderColor(
        CLegacyNonClientBackground *this,
        const struct _D3DCOLORVALUE *a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // rax
  CSolidColorLegacyMilBrushProxy **v8; // rsi
  CBaseObject *v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebp
  float a; // xmm1_4
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 36);
  if ( !*(_QWORD *)(v4 + 96)
    && !*(_DWORD *)(v4 + 108)
    && !(unsigned __int8)CDesktopManager::IsHighContrastMode((__int64)this, (__int64)a2, a3, a4) )
  {
    return 0LL;
  }
  v8 = (CSolidColorLegacyMilBrushProxy **)((char *)this + 304);
  if ( a2->a == 0.0 )
  {
    if ( *v8 )
    {
      CLegacyNonClientBackground::DirtyForRebuild(this);
    }
    v9 = *v8;
    *v8 = 0LL;
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
    goto LABEL_14;
  }
  if ( *v8 )
  {
LABEL_14:
    a = a2->a;
    if ( a != *((float *)this + 89)
      || a2->r != *((float *)this + 86)
      || a2->g != *((float *)this + 87)
      || a2->b != *((float *)this + 88) )
    {
      if ( *v8 )
      {
        CSolidColorLegacyMilBrushProxy::Update(*v8, a, a2);
      }
      *(struct _D3DCOLORVALUE *)((char *)this + 344) = *(const struct _D3DCOLORVALUE *)&a2->r;
    }
    return 0LL;
  }
  v10 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  *v8 = 0LL;
  v11 = CCompositor::CreateProxy<CSolidColorLegacyMilBrushProxy>(v10, (CBaseObject **)this + 38);
  v12 = v11;
  if ( v11 >= 0 )
  {
    CLegacyNonClientBackground::DirtyForRebuild(this);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    128LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
