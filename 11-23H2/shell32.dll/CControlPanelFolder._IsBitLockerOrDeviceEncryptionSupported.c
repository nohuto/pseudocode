/*
 * XREFs of ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z
 * Callees:
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 *     WPP_SF_d
 *     WPP_SF_Sd
 */

// Hidden C++ exception states: #wind=2
bool CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported(void)
{
  bool v0; // di
  UINT SystemWindowsDirectoryW; // eax
  signed int Error; // eax
  int v3; // ebx
  int MountPoint; // ebx
  CMountPoint *v5; // rbx
  CMtPtLocal *v6; // rcx
  __int64 v7; // rax
  CMtPtLocal *v8; // rcx
  int v10; // [rsp+28h] [rbp-E0h]
  CMountPoint *v11; // [rsp+38h] [rbp-D0h] BYREF
  struct CMtPtLocal *v12; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  v12 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
    {
LABEL_6:
      v11 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v11);
      MountPoint = CMountPoint::GetMountPoint(Buffer, 1, &v11);
      if ( MountPoint < 0
        || (v5 = v11,
            Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v12),
            MountPoint = CMountPoint::GetLocalMountPoint(v5, &v12),
            MountPoint < 0) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v10 = MountPoint;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_170beb7b5be437b372e313b9483739b9_Traceguids,
            Buffer,
            v10);
        }
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v11);
      if ( MountPoint >= 0 && v12 )
      {
        if ( CMtPtLocal::IsBitLockerPremiumSKU(v12) )
        {
          v0 = 1;
        }
        else
        {
          v7 = *((_QWORD *)v6 + 72);
          if ( v7 && (*(_BYTE *)(v7 + 76) & 0x10) != 0 && (unsigned int)CMtPtLocal::IsBitLockerInitialized(v6) )
          {
            v0 = !CMtPtLocal::IsBitLockerDecrypting(v8);
          }
        }
      }
      goto LABEL_23;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_170beb7b5be437b372e313b9483739b9_Traceguids,
        -2147024785);
    }
  }
  else
  {
    Error = ResultFromKnownLastError();
    v3 = Error;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_170beb7b5be437b372e313b9483739b9_Traceguids,
        Error);
    }
    if ( v3 >= 0 )
    {
      goto LABEL_6;
    }
  }
LABEL_23:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v12);
  return v0;
}
