/*
 * XREFs of ?OnChanged@CEffectBrush@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasValidTemplate@CEffectBrush@@AEBA_NXZ
 *     ?OnChanged@CBrush@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?TryCreateEffectInstance@CEffectBrush@@AEAAJXZ
 */

__int64 __fastcall CEffectBrush::OnChanged(CEffectBrush *a1, int a2)
{
  bool HasValidTemplate; // al
  __int64 v5; // rcx
  unsigned int v6; // r9d

  CEffectBrush::TryCreateEffectInstance(a1);
  HasValidTemplate = CEffectBrush::HasValidTemplate(a1);
  v6 = 0;
  if ( HasValidTemplate )
  {
    return (unsigned int)CBrush::OnChanged(v5, a2);
  }
  return v6;
}
