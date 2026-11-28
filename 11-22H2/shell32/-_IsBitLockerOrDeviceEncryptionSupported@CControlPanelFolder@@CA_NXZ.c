/*
 * XREFs of ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1804B1B6C
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800DFB10 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x180069874 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800B2B9C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801AB5B0 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x1801C178A (-IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ.c)
 *     WPP_SF_Sd @ 0x18026E798 (WPP_SF_Sd_ea_18026E798.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x180443510 (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ @ 0x18044357C (-IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ.c)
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
  CMountPoint *v10; // [rsp+38h] [rbp-D0h] BYREF
  struct CMtPtLocal *v11; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  v11 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
    {
LABEL_6:
      v10 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
      MountPoint = CMountPoint::GetMountPoint(Buffer, 1u, &v10);
      if ( MountPoint < 0
        || (v5 = v10,
            Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v11),
            MountPoint = CMountPoint::GetLocalMountPoint(v5, &v11),
            MountPoint < 0) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_740c669af689339ed81d23cc26f1582e_Traceguids,
            Buffer);
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
      if ( MountPoint >= 0 && v11 )
      {
        if ( CMtPtLocal::IsBitLockerPremiumSKU(v11) )
        {
          v0 = 1;
        }
        else
        {
          v7 = *((_QWORD *)v6 + 72);
          if ( v7 && (*(_BYTE *)(v7 + 76) & 0x10) != 0 && (unsigned int)CMtPtLocal::IsBitLockerInitialized(v6) )
            v0 = !CMtPtLocal::IsBitLockerDecrypting(v8);
        }
      }
      goto LABEL_23;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_740c669af689339ed81d23cc26f1582e_Traceguids,
        -2147024785);
  }
  else
  {
    Error = ResultFromKnownLastError();
    v3 = Error;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_740c669af689339ed81d23cc26f1582e_Traceguids,
        Error);
    if ( v3 >= 0 )
      goto LABEL_6;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v11);
  return v0;
}
