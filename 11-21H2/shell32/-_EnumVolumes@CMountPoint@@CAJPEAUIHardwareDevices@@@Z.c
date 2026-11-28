/*
 * XREFs of ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180407A08
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1804083A8 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsDesktopExplorerProcess @ 0x1800CDFE0 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1803C2EFC (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1803C3BC0 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1803C6540 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180407BB0 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_EnumVolumes(struct IHardwareDevices *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  CVolume *v6; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v7[80]; // [rsp+30h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-9h]
  LPVOID v9; // [rsp+88h] [rbp-1h]
  LPVOID v10; // [rsp+90h] [rbp+7h]
  LPVOID v11; // [rsp+98h] [rbp+Fh]
  LPVOID v12; // [rsp+A0h] [rbp+17h]
  LPVOID v13; // [rsp+A8h] [rbp+1Fh]
  LPVOID v14; // [rsp+B0h] [rbp+27h]
  LPVOID v15; // [rsp+B8h] [rbp+2Fh]
  LPVOID v16; // [rsp+C0h] [rbp+37h]
  LPVOID v17; // [rsp+C8h] [rbp+3Fh]
  __int64 v18; // [rsp+D0h] [rbp+47h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v18 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           1LL,
           &v18);
    if ( v2 >= 0 )
    {
      memset_0(v7, 0, 0xA0uLL);
      while ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, v7) )
      {
        if ( (int)CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)v7, &v6) >= 0 )
        {
          CMtPtLocal::_UpdateVolumeRegInfo((const struct tagVOLUMEINFO *)v7, v3, v4);
          CVolume::Release(v6);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v9);
        CoTaskMemFree(v10);
        CoTaskMemFree(v11);
        CoTaskMemFree(v12);
        CoTaskMemFree(v13);
        CoTaskMemFree(v14);
        CoTaskMemFree(v15);
        CoTaskMemFree(v16);
        CoTaskMemFree(v17);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
  }
  else
  {
    return (unsigned int)CMountPoint::_EnumVolumesNonPrimaryProcess(0LL);
  }
  return (unsigned int)v2;
}
