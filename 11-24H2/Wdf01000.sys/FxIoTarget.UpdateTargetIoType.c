/*
 * XREFs of ?UpdateTargetIoType@FxIoTarget@@QEAAXXZ
 * Callers:
 *     ?SetFilterIoType@FxDevice@@AEAAXXZ
 * Callees:
 *     ?GetTargetIoType@FxIoTarget@@IEAAEXZ
 *     WPP_IFR_SF_q
 */

void __fastcall FxIoTarget::UpdateTargetIoType(FxIoTarget *this)
{
  __int64 v2; // rcx
  unsigned __int8 TargetIoType; // di
  const void *_a1; // rcx

  TargetIoType = FxIoTarget::GetTargetIoType(this);
  if ( TargetIoType != *(_BYTE *)(v2 + 337) && *(int *)(v2 + 332) > 1 )
  {
    _a1 = (const void *)(v2 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_q(this->m_Globals, 2u, 0xEu, 0x3Au, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, _a1);
  }
  this->m_TargetIoType = TargetIoType;
}
