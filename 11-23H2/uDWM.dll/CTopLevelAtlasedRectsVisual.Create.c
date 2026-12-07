/*
 * XREFs of ?Create@CTopLevelAtlasedRectsVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelAtlasedRectsVisual::Create(struct CTopLevelAtlasedRectsVisual **a1)
{
  CVisual *v2; // rax
  struct CTopLevelAtlasedRectsVisual *v3; // rbx
  __int64 v4; // rcx
  int v5; // edi

  if ( !a1 )
  {
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x20u);
    return (unsigned int)v5;
  }
  v2 = (CVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                    WPF::g_pProcessHeap,
                    288LL);
  v3 = v2;
  if ( !v2 )
  {
    v3 = 0LL;
    goto LABEL_9;
  }
  CVisual::CVisual(v2);
  *(_QWORD *)(v4 + 248) = 0LL;
  *(_QWORD *)(v4 + 256) = 0LL;
  *(_DWORD *)(v4 + 264) = 0;
  *(_DWORD *)(v4 + 268) = 0;
  *(_DWORD *)(v4 + 272) = 0;
  *(_QWORD *)(v4 + 280) = 0LL;
  *(_QWORD *)v4 = &CTopLevelAtlasedRectsVisual::`vftable';
  if ( !v4 )
  {
LABEL_9:
    v5 = -2147024882;
    goto LABEL_7;
  }
  v5 = ((__int64 (*)(void))*(&CTopLevelAtlasedRectsVisual::`vftable' + 1))();
  if ( v5 >= 0 )
  {
    *a1 = v3;
    return 0;
  }
LABEL_7:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x20u);
  *a1 = 0LL;
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return (unsigned int)v5;
}
