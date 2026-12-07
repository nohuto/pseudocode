/*
 * XREFs of ?CloneVisualTree@CCanvasVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 *     ?InitializeVisualTreeClone@CRenderDataVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCanvasVisual::CloneVisualTree(__int64 a1, _QWORD *a2, unsigned int a3)
{
  CVisual *v6; // rax
  CBaseObject *v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CBaseObject *v15; // [rsp+58h] [rbp+10h] BYREF
  CVisual *v16; // [rsp+68h] [rbp+20h]

  v15 = 0LL;
  *a2 = 0LL;
  v6 = (CVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                    WPF::g_pProcessHeap,
                    288LL);
  v7 = v6;
  v16 = v6;
  if ( !v6 )
  {
    v7 = 0LL;
    goto LABEL_10;
  }
  CVisual::CVisual(v6);
  *(_QWORD *)(v8 + 256) = 0LL;
  *(_QWORD *)(v8 + 264) = 0LL;
  *(_DWORD *)(v8 + 272) = 0;
  *(_DWORD *)(v8 + 276) = 0;
  *(_DWORD *)(v8 + 280) = 0;
  *(_QWORD *)(v8 + 248) = 0LL;
  *(_QWORD *)v8 = &CCanvasVisual::`vftable';
  if ( !v8 )
  {
LABEL_10:
    v9 = -2147024882;
    goto LABEL_6;
  }
  v9 = ((__int64 (*)(void))*(&CCanvasVisual::`vftable' + 1))();
  if ( v9 < 0 )
  {
LABEL_6:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x15u);
    v15 = 0LL;
    if ( v7 )
    {
      CBaseObject::Release(v7);
    }
    v12 = (unsigned int)v9;
    v13 = 77LL;
    goto LABEL_12;
  }
  v15 = v7;
  v10 = CRenderDataVisual::InitializeVisualTreeClone(a1, (__int64 *)v7, a3);
  v9 = v10;
  if ( v10 >= 0 )
  {
    *a2 = v15;
    return 0LL;
  }
  v12 = (unsigned int)v10;
  v13 = 78LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"clientcore\\windows\\dwm\\udwm\\canvasvisual.cpp",
    (const char *)v12);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v15);
  return (unsigned int)v9;
}
