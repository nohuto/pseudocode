/*
 * XREFs of ?CloneVisualTree@CButton@@MEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CButton@@SAJPEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisualStates@CButton@@QEAAJAEBVCBitmapSourceArray@@0M@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CButton::CloneVisualTree(float *a1, CButton **a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // r8d
  CButton *v9; // rbx
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CButton *v16; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  v6 = CButton::Create(&v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = (unsigned int)v6;
    v13 = 71LL;
  }
  else
  {
    v8 = a3;
    v9 = v16;
    v10 = CAtlasedRectsVisual::InitializeVisualTreeClone((__int64)a1, (__int64)v16, v8);
    v7 = v10;
    if ( v10 < 0 )
    {
      v14 = 82LL;
    }
    else
    {
      v10 = CButton::SetVisualStates(
              v9,
              (const struct CBitmapSourceArray *)(a1 + 78),
              (const struct CBitmapSourceArray *)(a1 + 86),
              a1[101]);
      v7 = v10;
      if ( v10 >= 0 )
      {
        *a2 = v9;
        return 0LL;
      }
      v14 = 83LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v10);
    v12 = v7;
    v13 = 72LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
    (const char *)v12);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v16);
  return v7;
}
