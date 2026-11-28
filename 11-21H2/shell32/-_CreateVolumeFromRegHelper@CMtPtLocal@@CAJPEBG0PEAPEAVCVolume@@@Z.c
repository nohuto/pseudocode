/*
 * XREFs of ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x18016D7B6
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x18016D9E0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1803C3F14 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180408260 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1803C3E44 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1803C3FCC (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromRegHelper(
        WCHAR *pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  const unsigned __int16 *v6; // rdx
  int VolumeFromVOLUMEINFO2; // ebx
  __int64 v8; // rax
  struct tagVOLUMEINFO2 *v9; // rsi
  __int64 v10; // rax
  int v12; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+34h] [rbp-44h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v12 = 3542;
  if ( (int)CTLocalAllocPolicy::Alloc(pszSrch, 64, 0xDD6uLL, &hMem) < 0 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  VolumeFromVOLUMEINFO2 = -2147467259;
  v8 = Global_WindowsStorage_Untyped_MountPoint();
  v9 = (struct tagVOLUMEINFO2 *)hMem;
  if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, HLOCAL, int *))(*(_QWORD *)(v8 + 1408) + 88LL))(
         v8 + 1408,
         a2,
         L"Data",
         hMem,
         &v12) )
  {
    if ( *(_DWORD *)v9 == 3542 )
    {
      v10 = Global_WindowsStorage_Untyped_MountPoint();
      v13 = 4;
      if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const wchar_t *, HLOCAL *, int *))(*(_QWORD *)(v10 + 1408) + 88LL))(
             v10 + 1408,
             a2,
             L"Generation",
             &hMem,
             &v13) )
      {
        VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v9, a3);
        if ( VolumeFromVOLUMEINFO2 >= 0 )
          *((_DWORD *)*a3 + 6) = (_DWORD)hMem;
      }
    }
  }
  LocalFree(v9);
  if ( VolumeFromVOLUMEINFO2 < 0 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  return (unsigned int)VolumeFromVOLUMEINFO2;
}
