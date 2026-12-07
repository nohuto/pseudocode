/*
 * XREFs of ?CloneVisualTree@CWindowBackgroundTreatmentVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 *     ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowBackgroundTreatmentVisual::CloneVisualTree(
        __int64 a1,
        CWindowBackgroundTreatmentVisual **a2,
        unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  CWindowBackgroundTreatmentVisual *v8; // rbx
  int v9; // eax
  unsigned int v10; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CWindowBackgroundTreatmentVisual *v13; // [rsp+48h] [rbp+20h] BYREF

  v13 = 0LL;
  v6 = CWindowBackgroundTreatmentVisual::Create(&v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      39LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowbackgroundtreatmentvisual.cpp",
      (const char *)(unsigned int)v6);
LABEL_8:
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v13);
    return v7;
  }
  v8 = v13;
  v9 = CVisual::InitializeVisualTreeClone(a1, (__int64 *)v13, a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      52LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowbackgroundtreatmentvisual.cpp",
      (const char *)(unsigned int)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowbackgroundtreatmentvisual.cpp",
      (const char *)v10);
    v7 = v10;
    goto LABEL_8;
  }
  if ( *(_BYTE *)(a1 + 280) )
  {
    CWindowBackgroundTreatmentVisual::EnableTreatment(v8);
  }
  *a2 = v8;
  return 0LL;
}
