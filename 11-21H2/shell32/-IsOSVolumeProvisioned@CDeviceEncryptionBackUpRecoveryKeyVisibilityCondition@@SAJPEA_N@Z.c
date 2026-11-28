/*
 * XREFs of ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180346758
 * Callers:
 *     ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180340910 (-Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@P.c)
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180340990 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800FDE5C (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1801082F0 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     WPP_SF_Sd @ 0x18020D4B4 (WPP_SF_Sd_ea_18020D4B4.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     WPP_SF_l @ 0x180357820 (WPP_SF_l.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x1803C2370 (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x1803C2394 (-IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ @ 0x1803C23D8 (-IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(bool *a1)
{
  UINT SystemWindowsDirectoryW; // eax
  signed int Error; // eax
  int MountPoint; // ebx
  CMountPoint *v5; // rbx
  __int64 v6; // rdx
  CMtPtLocal *v7; // rcx
  __int64 v8; // r8
  CMtPtLocal *v9; // rcx
  int v11; // [rsp+28h] [rbp-E0h]
  CMountPoint *v12; // [rsp+38h] [rbp-D0h] BYREF
  CMtPtLocal *v13; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v13 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  *a1 = 0;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
    {
LABEL_6:
      v12 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v12);
      MountPoint = CMountPoint::GetMountPoint(Buffer, 1u, &v12);
      if ( MountPoint < 0
        || (v5 = v12,
            Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v13),
            MountPoint = CMountPoint::GetLocalMountPoint(v5, &v13),
            MountPoint < 0) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v11 = MountPoint;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEu,
            (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids,
            Buffer);
        }
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v12);
      if ( MountPoint >= 0 && v13 )
      {
        if ( (unsigned int)CMtPtLocal::IsBitLockerInitialized(v13)
          && !(unsigned int)CMtPtLocal::IsBitLockerDecrypting(v7)
          && !(unsigned int)CMtPtLocal::IsBitLockerPreProvisioned(v9) )
        {
          *a1 = 1;
        }
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v8, *a1, v11);
      }
      goto LABEL_20;
    }
    MountPoint = -2147024785;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids,
        -2147024785);
  }
  else
  {
    Error = ResultFromKnownLastError();
    MountPoint = Error;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids,
        Error);
    if ( MountPoint >= 0 )
      goto LABEL_6;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v13);
  return (unsigned int)MountPoint;
}
