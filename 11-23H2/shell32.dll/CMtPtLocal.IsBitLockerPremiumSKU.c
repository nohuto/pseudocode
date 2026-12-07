/*
 * XREFs of ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ
 *     ?GetBitLockerState@CMtPtLocal@@UEAAHXZ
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
  {
    return (*(_BYTE *)(v1 + 76) & 2) != 0;
  }
  return result;
}
