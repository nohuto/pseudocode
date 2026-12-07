/*
 * XREFs of ?SetClipMargins@CAtlasedRectsVisual@@QEAAJPEBU_MARGINS@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAtlasedRectsVisual::SetClipMargins(CAtlasedRectsVisual *this, const struct _MARGINS *a2)
{
  unsigned int v3; // esi
  struct _MARGINS *v4; // rdx
  __int64 v7; // rax

  v3 = 0;
  v4 = (struct _MARGINS *)*((_QWORD *)this + 35);
  if ( a2 )
  {
    if ( v4 )
    {
      if ( a2->cxLeftWidth == v4->cxLeftWidth
        && a2->cxRightWidth == v4->cxRightWidth
        && a2->cyTopHeight == v4->cyTopHeight
        && a2->cyBottomHeight == v4->cyBottomHeight )
      {
        return v3;
      }
    }
    else
    {
      v4 = (struct _MARGINS *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                                WPF::g_pProcessHeap,
                                16LL);
      *((_QWORD *)this + 35) = v4;
      if ( !v4 )
      {
        v3 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0xF4u);
        return v3;
      }
    }
    *v4 = *a2;
    (*(void (__fastcall **)(CAtlasedRectsVisual *, __int64))(*(_QWORD *)this + 24LL))(this, 0x2000LL);
    return v3;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
    v7 = *(_QWORD *)this;
    *((_QWORD *)this + 35) = 0LL;
    (*(void (__fastcall **)(CAtlasedRectsVisual *, __int64))(v7 + 24))(this, 0x2000LL);
  }
  return v3;
}
