/*
 * XREFs of ?_UpdateResources@CAccent@@IEAAJXZ
 * Callers:
 *     ?StartTransition@CAccent@@QEAAJXZ
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 * Callees:
 *     ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?_EnsureBackgroundVisual@CAccent@@IEAAJPEBUACCENT_POLICY@@PEAPEAVCRenderDataVisual@@PEAVCVisual@@@Z
 *     ?_UpdateBackgroundGeometry@CAccent@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 */

__int64 __fastcall CAccent::_UpdateResources(struct CRenderDataVisual **this)
{
  int updated; // esi
  const struct ACCENT_POLICY *v3; // rdx
  struct CVisual *v5; // r9
  unsigned int v6; // eax

  updated = 0;
  if ( !CAccent::_AnyTransparentBackground((CAccent *)this) )
  {
    if ( CAccent::s_IsPolicyActive((const struct ACCENT_POLICY *)(this + 36)) )
    {
      updated = CAccent::_EnsureBackgroundVisual((CAccent *)this, v3, this + 41, 0LL);
      if ( updated < 0 )
      {
        v6 = 649;
        goto LABEL_11;
      }
    }
    if ( *((_BYTE *)this + 320) )
    {
      v5 = this[41];
      *((_DWORD *)this + 94) = 0;
      updated = CAccent::_EnsureBackgroundVisual(
                  (CAccent *)this,
                  (const struct ACCENT_POLICY *)(this + 38),
                  this + 42,
                  v5);
      if ( updated < 0 )
      {
        v6 = 660;
LABEL_11:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v6);
        CAccent::_CleanupNonStaticsResources((CAccent *)this);
        return (unsigned int)updated;
      }
    }
    updated = CAccent::_UpdateBackgroundGeometry((CAccent *)this);
    if ( updated < 0 )
    {
      v6 = 662;
      goto LABEL_11;
    }
  }
  return (unsigned int)updated;
}
