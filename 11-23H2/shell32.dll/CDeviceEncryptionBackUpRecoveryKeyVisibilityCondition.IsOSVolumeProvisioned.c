/*
 * XREFs of ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z
 * Callers:
 *     ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 *     WPP_SF_d
 *     WPP_SF_l
 *     WPP_SF_Sd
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
  struct CMtPtLocal *v13; // [rsp+40h] [rbp-C8h] BYREF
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
      MountPoint = CMountPoint::GetMountPoint(Buffer, 1, &v12);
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
            Buffer,
            v11);
        }
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v12);
      if ( MountPoint >= 0 && v13 )
      {
        if ( (unsigned int)CMtPtLocal::IsBitLockerInitialized(v13)
          && !CMtPtLocal::IsBitLockerDecrypting(v7)
          && !CMtPtLocal::IsBitLockerPreProvisioned(v9) )
        {
          *a1 = 1;
        }
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v8, *a1);
        }
      }
      goto LABEL_20;
    }
    MountPoint = -2147024785;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids,
        -2147024785);
    }
  }
  else
  {
    Error = ResultFromKnownLastError();
    MountPoint = Error;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids,
        Error);
    }
    if ( MountPoint >= 0 )
    {
      goto LABEL_6;
    }
  }
LABEL_20:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v13);
  return (unsigned int)MountPoint;
}
