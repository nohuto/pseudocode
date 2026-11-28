/*
 * XREFs of ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800FD93C
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800D2800 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ @ 0x1800FDA78 (-IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800FDE5C (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1801082F0 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     WPP_SF_Sd @ 0x18020D4B4 (WPP_SF_Sd_ea_18020D4B4.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x1803C2370 (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x1803C2394 (-IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported(void)
{
  bool v0; // di
  UINT SystemWindowsDirectoryW; // eax
  int MountPoint; // ebx
  CMountPoint *v3; // rbx
  CMtPtLocal *v4; // rcx
  unsigned int Error; // eax
  int v7; // ebx
  __int64 v8; // rax
  CMtPtLocal *v9; // rcx
  CMountPoint *v10; // [rsp+38h] [rbp-D0h] BYREF
  CMtPtLocal *v11; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  v11 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
    {
LABEL_3:
      v10 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
      MountPoint = CMountPoint::GetMountPoint(Buffer, 1u, &v10);
      if ( MountPoint < 0
        || (v3 = v10,
            Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v11),
            MountPoint = CMountPoint::GetLocalMountPoint(v3, &v11),
            MountPoint < 0) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            12,
            (unsigned int)&WPP_740c669af689339ed81d23cc26f1582e_Traceguids,
            (unsigned int)Buffer,
            MountPoint);
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
      if ( MountPoint >= 0 && v11 )
      {
        if ( (unsigned int)CMtPtLocal::IsBitLockerPremiumSKU(v11) )
        {
          v0 = 1;
        }
        else
        {
          v8 = *((_QWORD *)v4 + 72);
          if ( v8 && (*(_BYTE *)(v8 + 76) & 0x10) != 0 && (unsigned int)CMtPtLocal::IsBitLockerInitialized(v4) )
            v0 = (unsigned int)CMtPtLocal::IsBitLockerDecrypting(v9) == 0;
        }
      }
      goto LABEL_9;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_740c669af689339ed81d23cc26f1582e_Traceguids,
        2147942511LL);
  }
  else
  {
    Error = ResultFromKnownLastError();
    v7 = Error;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_740c669af689339ed81d23cc26f1582e_Traceguids, Error);
    if ( v7 >= 0 )
      goto LABEL_3;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v11);
  return v0;
}
