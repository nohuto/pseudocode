/*
 * XREFs of ?NotifyOnChanged@CProjectedShadowCaster@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEffectiveMaskBrush@CProjectedShadowCaster@@QEBAPEAVCBrush@@XZ
 *     ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RequestRedraw@CProjectedShadowCaster@@QEAAXXZ
 */

void __fastcall CProjectedShadowCaster::NotifyOnChanged(CProjectedShadowCaster *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdx
  struct CBrush *EffectiveMaskBrush; // rax
  CProjectedShadowCaster *v5; // rcx
  struct CBrush *v6; // rdx

  if ( !CCommonRegistryData::DisableProjectedShadows && a3 )
  {
    if ( (CProjectedShadowCaster *)a3 == a1 )
    {
      CResource::NotifyOnChanged((__int64)a1, a2, a3);
    }
    else
    {
      v3 = *((_QWORD *)a1 + 16);
      if ( v3 && a3 == v3 )
      {
        EffectiveMaskBrush = CProjectedShadowCaster::GetEffectiveMaskBrush(a1);
        if ( v6 == EffectiveMaskBrush )
        {
          CProjectedShadowCaster::InvalidateMaskContent(v5);
        }
      }
      else if ( *((_QWORD *)a1 + 15) && a3 == *((_QWORD *)a1 + 15) )
      {
        CProjectedShadowCaster::RequestRedraw(a1);
      }
    }
  }
}
