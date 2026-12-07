/*
 * XREFs of ?InitializeVisualTreeClone@CRenderDataVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CCanvasVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CRenderDataVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CDesktopThumbnailCVIVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CRenderDataVisual::InitializeVisualTreeClone(__int64 a1, __int64 *a2, unsigned int a3)
{
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v11; // eax
  unsigned int v12; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CVisual::InitializeVisualTreeClone(a1, a2, a3);
  v8 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      174LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\renderdatavisual.cpp",
      (const char *)(unsigned int)v5);
    return v8;
  }
  else
  {
    v9 = 0LL;
    if ( *(_DWORD *)(a1 + 280) )
    {
      while ( 1 )
      {
        v11 = CRenderDataVisual::AddInstruction(
                (CRenderDataVisual *)a2,
                *(struct CRenderDataInstruction **)(*(_QWORD *)(a1 + 256) + 8 * v9),
                v6,
                v7);
        v12 = v11;
        if ( v11 < 0 )
        {
          break;
        }
        v9 = (unsigned int)(v9 + 1);
        if ( (unsigned int)v9 >= *(_DWORD *)(a1 + 280) )
        {
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        182LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\renderdatavisual.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    else
    {
      return 0LL;
    }
  }
}
