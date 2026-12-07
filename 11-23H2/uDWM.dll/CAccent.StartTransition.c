/*
 * XREFs of ?StartTransition@CAccent@@QEAAJXZ
 * Callers:
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ?_IsAnimationNeeded@CAccent@@IEAA_NXZ
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?EndTransition@CAccent@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 *     ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccent::StartTransition(struct CRenderDataVisual **this)
{
  int updated; // edi
  unsigned int v4; // eax
  struct CRenderDataVisual *v5; // rcx
  __int64 v6; // rax
  struct CRenderDataVisual *v7; // rcx

  updated = CAccent::_UpdateResources(this);
  if ( updated < 0 )
  {
    v4 = 762;
    goto LABEL_14;
  }
  if ( !CAccent::s_IsPolicyActive((const struct ACCENT_POLICY *)(this + 38))
    || !CAccent::_IsAnimationNeeded((CAccent *)this) )
  {
    updated = CAccent::EndTransition((CAccent *)this);
    if ( updated >= 0 )
    {
      return (unsigned int)updated;
    }
    v4 = 780;
    goto LABEL_14;
  }
  v5 = this[46];
  if ( v5 )
  {
    CBaseObject::Release((struct CRenderDataVisual *)((char *)v5 + 8));
  }
  v6 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         40LL);
  if ( v6 )
  {
    *(_DWORD *)(v6 + 16) = 1;
    *(_DWORD *)(v6 + 36) = -1;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)v6 = &CAccentTransition::`vftable'{for `IAnimationListener'};
    *(_QWORD *)(v6 + 8) = &CAccentTransition::`vftable'{for `CBaseObject'};
  }
  this[46] = (struct CRenderDataVisual *)v6;
  updated = CAccentTransition::StartAnimation(
              (CAccentTransition *)v6,
              (const struct ACCENT_POLICY *)(this + 38),
              (struct CAccent *)this);
  if ( updated < 0 )
  {
    v4 = 775;
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v4);
    v7 = this[46];
    if ( v7 )
    {
      CBaseObject::Release((struct CRenderDataVisual *)((char *)v7 + 8));
      this[46] = 0LL;
    }
  }
  return (unsigned int)updated;
}
