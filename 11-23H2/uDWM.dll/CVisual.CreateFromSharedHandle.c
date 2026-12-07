/*
 * XREFs of ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?CreateProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJ_K@Z
 *     ?InitializeDComp@CAccentAcrylicBlurBehind@@AEAAJXZ
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 *     ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisual::CreateFromSharedHandle(__int64 a1, struct CVisual **a2)
{
  CVisual *v4; // rax
  CVisual *v5; // rax
  CBaseObject *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx

  if ( a2 )
  {
    *a2 = 0LL;
    v4 = (CVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                      WPF::g_pProcessHeap,
                      248LL);
    if ( v4 && (v5 = CVisual::CVisual(v4), (v6 = v5) != 0LL) )
    {
      v7 = CVisual::InitializeFromSharedHandle(v5, a1);
      v8 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x3Fu);
        CBaseObject::Release(v6);
      }
      else
      {
        *a2 = v6;
      }
    }
    else
    {
      v8 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x3Du);
    }
  }
  else
  {
    v8 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x37u);
  }
  return v8;
}
