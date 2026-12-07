/*
 * XREFs of ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 * Callers:
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 * Callees:
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromRegHelper(
        WCHAR *pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  int VolumeFromVOLUMEINFO2; // ebx
  __int64 v9; // rax
  struct tagVOLUMEINFO2 *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  int v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+34h] [rbp-44h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v15 = 3542;
  if ( (int)CTLocalAllocPolicy::Alloc(pszSrch, 64, 0xDD6uLL, &hMem) < 0 )
  {
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  }
  VolumeFromVOLUMEINFO2 = -2147467259;
  v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
  v10 = (struct tagVOLUMEINFO2 *)hMem;
  if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, HLOCAL, int *))(*(_QWORD *)(v9 + 1408) + 88LL))(
         v9 + 1408,
         a2,
         L"Data",
         hMem,
         &v15) )
  {
    if ( *(_DWORD *)v10 == 3542 )
    {
      v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
      v16 = 4;
      if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const wchar_t *, HLOCAL *, int *))(*(_QWORD *)(v12 + 1408) + 88LL))(
             v12 + 1408,
             a2,
             L"Generation",
             &hMem,
             &v16) )
      {
        VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v10, a3, v13);
        if ( VolumeFromVOLUMEINFO2 >= 0 )
        {
          *((_DWORD *)*a3 + 6) = (_DWORD)hMem;
        }
      }
    }
  }
  LocalFree(v10);
  if ( VolumeFromVOLUMEINFO2 < 0 )
  {
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  }
  return (unsigned int)VolumeFromVOLUMEINFO2;
}
