/*
 * XREFs of ?OnChanged@CEffectBrush@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasValidTemplate@CEffectBrush@@AEBA_NXZ
 *     ?OnChanged@CBrush@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?TryCreateEffectInstance@CEffectBrush@@AEAAJXZ
 */

__int64 __fastcall CEffectBrush::OnChanged(CEffectBrush *a1, int a2, __int64 a3)
{
  bool HasValidTemplate; // al
  __int64 v7; // rcx
  unsigned int v8; // r9d

  CEffectBrush::TryCreateEffectInstance(a1);
  HasValidTemplate = CEffectBrush::HasValidTemplate(a1);
  v8 = 0;
  if ( HasValidTemplate )
  {
    return (unsigned int)CBrush::OnChanged(v7, a2, a3, 0LL);
  }
  return v8;
}
