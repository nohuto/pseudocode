/*
 * XREFs of ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCanvasVisual::Create(struct CCanvasVisual **a1)
{
  __int64 v2; // rax
  struct CCanvasVisual *v3; // rbx
  int v4; // ebp

  if ( !a1 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x15u);
    return 2147942487LL;
  }
  v2 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         288LL);
  v3 = (struct CCanvasVisual *)v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 8) = 1;
    *(_QWORD *)(v2 + 32) = &VisualCollection::`vftable';
    *(_QWORD *)(v2 + 48) = 0LL;
    *(_QWORD *)(v2 + 56) = 0LL;
    *(_QWORD *)(v2 + 64) = 0LL;
    *(_DWORD *)(v2 + 72) = 0;
    *(_DWORD *)(v2 + 80) = 0;
    *(_QWORD *)(v2 + 184) = 0x3FF0000000000000LL;
    *(_QWORD *)(v2 + 176) = 0x3FF0000000000000LL;
    *(_QWORD *)(v2 + 192) = 0x3FF0000000000000LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 0LL;
    *(_QWORD *)(v2 + 104) = 0LL;
    *(_QWORD *)(v2 + 112) = 0LL;
    *(_DWORD *)(v2 + 200) = -2;
    *(_QWORD *)(v2 + 40) = v2;
    *(_DWORD *)(v2 + 136) = 0x7FFFFFFF;
    *(_DWORD *)(v2 + 144) = 0x7FFFFFFF;
    *(_DWORD *)(v2 + 140) = 0x7FFFFFFF;
    *(_DWORD *)(v2 + 148) = 0x7FFFFFFF;
    *(_QWORD *)(v2 + 256) = 0LL;
    *(_QWORD *)(v2 + 264) = 0LL;
    *(_QWORD *)(v2 + 272) = 0LL;
    *(_DWORD *)(v2 + 280) = 0;
    *(_QWORD *)v2 = &CCanvasVisual::`vftable';
    *(_QWORD *)(v2 + 248) = 0LL;
    v4 = ((__int64 (__fastcall *)(__int64))*(&CCanvasVisual::`vftable' + 1))(v2);
    if ( v4 >= 0 )
    {
      *a1 = v3;
      return 0LL;
    }
  }
  else
  {
    v3 = 0LL;
    v4 = -2147024882;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x15u);
  *a1 = 0LL;
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return (unsigned int)v4;
}
