/*
 * XREFs of ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x1801C1BFA
 * Callers:
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803C9C00 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1804B14DC (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::IsBitLockerInitialized(CMtPtLocal *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 72);
  if ( !v1 )
    return 0LL;
  result = 1LL;
  if ( (*(_BYTE *)(v1 + 80) & 1) == 0 )
    return 0LL;
  return result;
}
