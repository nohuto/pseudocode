/*
 * XREFs of ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ @ 0x18044357C
 * Callers:
 *     ?GetBitLockerState@CMtPtLocal@@UEAAHXZ @ 0x180441E50 (-GetBitLockerState@CMtPtLocal@@UEAAHXZ.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1804B1B6C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsBitLockerPremiumSKU(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
    return (*(_BYTE *)(v1 + 76) & 2) != 0;
  return result;
}
