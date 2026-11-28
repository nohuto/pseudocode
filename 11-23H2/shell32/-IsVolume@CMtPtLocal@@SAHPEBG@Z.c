/*
 * XREFs of ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x1801C1FCA
 * Callers:
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180437840 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801C25BA (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18044351C (-Release@CVolume@@QEAAKXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsVolume(LPCWSTR lpString2)
{
  unsigned int v2; // edi
  _RTL_RUN_ONCE *v3; // rax
  CVolume *VolumeByID; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = 0;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v3 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
  if ( VolumeByID )
  {
    v2 = 1;
    CVolume::Release(VolumeByID);
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  return v2;
}
