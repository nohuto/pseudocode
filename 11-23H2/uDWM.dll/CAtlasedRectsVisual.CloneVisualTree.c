/*
 * XREFs of ?CloneVisualTree@CAtlasedRectsVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCDCompositionInteropVisual@@@WRL@Microsoft@@QEAA@XZ
 *     ?Create@CAtlasedRectsVisual@@SAJPEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAtlasedRectsVisual::CloneVisualTree(__int64 a1, _QWORD *a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CAtlasedRectsVisual *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  *a2 = 0LL;
  v6 = CAtlasedRectsVisual::Create(&v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 263LL;
  }
  else
  {
    v6 = CAtlasedRectsVisual::InitializeVisualTreeClone(a1, (__int64)v11, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *a2 = v11;
      return 0LL;
    }
    v9 = 264LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"clientcore\\windows\\dwm\\udwm\\atlasedrectsvisual.cpp",
    (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v11);
  return v7;
}
