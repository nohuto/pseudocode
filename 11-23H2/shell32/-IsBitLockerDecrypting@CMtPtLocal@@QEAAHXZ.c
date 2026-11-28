/*
 * XREFs of ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x180442CF0
 * Callers:
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803C9C00 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?GetBitLockerState@CMtPtLocal@@UEAAHXZ @ 0x180441630 (-GetBitLockerState@CMtPtLocal@@UEAAHXZ.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1804B14DC (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsBitLockerDecrypting(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
    return (*(_BYTE *)(v1 + 80) & 0x10) != 0;
  return result;
}
