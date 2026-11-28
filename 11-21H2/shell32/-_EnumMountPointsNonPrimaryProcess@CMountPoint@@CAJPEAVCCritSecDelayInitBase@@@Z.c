/*
 * XREFs of ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18040775C
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180407604 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x180408500 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?AppendPtr@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAJPEAVCVolume@@PEAH@Z @ 0x1803BFF70 (-AppendPtr@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAJPEAVCVolume@@PE.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1803C3A10 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x18040715C (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_EnumMountPointsNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  int v2; // r12d
  __int64 v3; // rcx
  int i; // ebx
  _DWORD *v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  volatile signed __int32 *Ptr; // rax
  volatile signed __int32 *v9; // rsi
  struct _DPA *v10; // rbx
  int v11; // r13d
  unsigned int j; // ebp
  LPCWSTR *v13; // rax
  LPCWSTR *v14; // r15
  LPWCH v15; // r14
  WCHAR *k; // rsi
  __int64 v17; // r8
  __int64 v18; // rax
  HDPA hdpa; // [rsp+20h] [rbp-48h] BYREF
  LPWCH lpszVolumePathNames; // [rsp+28h] [rbp-40h] BYREF
  DWORD cchReturnLength; // [rsp+30h] [rbp-38h] BYREF

  hdpa = 0LL;
  v2 = -2147024882;
  if ( CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(&hdpa) )
  {
    if ( Parameter )
      CCritSecDelayInitBase::Enter(Parameter);
    for ( i = 0; ; ++i )
    {
      v5 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 224);
      v6 = v5 ? *v5 : 0;
      if ( i >= v6 )
        break;
      v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
      Ptr = (volatile signed __int32 *)DPA_GetPtr(*(HDPA *)(v7 + 224), i);
      v9 = Ptr;
      if ( Ptr )
      {
        if ( (int)CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::AppendPtr(&hdpa, (void *)Ptr) >= 0 )
          _InterlockedIncrement(v9 + 46);
      }
    }
    if ( Parameter )
      LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    v10 = hdpa;
    if ( hdpa )
    {
      v11 = *(_DWORD *)hdpa;
      for ( j = 0; (int)j < v11; ++j )
      {
        if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
          break;
        v13 = (LPCWSTR *)DPA_GetPtr(v10, j);
        v14 = v13;
        if ( v13 && !GetVolumePathNamesForVolumeNameW(v13[1], 0LL, 0, &cchReturnLength) )
        {
          if ( GetLastError() == 234 )
          {
            v2 = _AllocArray<unsigned short,CTLocalAllocPolicy>(
                   v5,
                   0x40u,
                   cchReturnLength,
                   (void **)&lpszVolumePathNames);
            if ( v2 >= 0 )
            {
              v15 = lpszVolumePathNames;
              if ( GetVolumePathNamesForVolumeNameW(v14[1], lpszVolumePathNames, cchReturnLength, &cchReturnLength) )
              {
                for ( k = v15; *k; k += v18 + 1 )
                {
                  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(0LL) + 1124) )
                    break;
                  if ( Parameter )
                    CCritSecDelayInitBase::Enter(Parameter);
                  CMtPtLocal::_CreateMtPtLocalWithVolume(k, (struct CVolume *)v14, v17);
                  if ( Parameter )
                    LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
                  v18 = -1LL;
                  do
                    ++v18;
                  while ( k[v18] );
                }
              }
              LocalFree(v15);
            }
          }
          else
          {
            v2 = 1;
          }
        }
      }
      if ( v10 )
      {
        DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0LL);
        v10 = 0LL;
      }
    }
  }
  else
  {
    v10 = hdpa;
  }
  if ( v10 )
  {
    DPA_DestroyCallback(
      v10,
      (PFNDAENUMCALLBACK)CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::_StandardDestroyCB,
      0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v2;
}
