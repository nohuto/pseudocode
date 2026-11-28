/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x180574734
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x180573A90 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z @ 0x180442114 (-GetLabel@CVolume@@QEAAJPEAGK@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18044351C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180443D98 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x180444354 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x180444680 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1804465F4 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x180573884 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x180573F78 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeAddedOrUpdated(__int64 a1, struct tagVOLUMEINFO2 *a2, __int64 a3)
{
  struct tagVOLUMEINFO2 *v3; // r13
  int v4; // esi
  struct CVolume *v5; // rbx
  CMountPoint *v6; // rdi
  INT_PTR v7; // r12
  _RTL_RUN_ONCE *v8; // rax
  struct _DPA *v9; // rax
  __int64 v10; // rcx
  int v11; // r15d
  struct _DPA *v12; // r14
  __int64 v13; // r8
  int VolumeFromVOLUMEINFO2; // eax
  HANDLE v15; // rax
  void *v16; // rsi
  _BOOL8 v17; // rsi
  __int64 v18; // r13
  char *Ptr; // rax
  __int64 v20; // r8
  unsigned int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  int v26; // [rsp+38h] [rbp-D0h]
  int v27; // [rsp+3Ch] [rbp-CCh]
  int v28; // [rsp+40h] [rbp-C8h]
  struct CVolume *v29; // [rsp+48h] [rbp-C0h] BYREF
  CMountPoint *v30[2]; // [rsp+50h] [rbp-B8h] BYREF
  struct tagVOLUMEINFO2 *v31; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR dwItem1[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Name[264]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszStr2[264]; // [rsp+498h] [rbp+390h] BYREF
  WCHAR pszStr1[264]; // [rsp+6A8h] [rbp+5A0h] BYREF

  v3 = a2;
  v31 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &Shell32_MountPoint_VolumeAddedOrUpdated_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  v5 = 0LL;
  v6 = 0LL;
  v28 = 0;
  v7 = 0LL;
  v29 = 0LL;
  v30[0] = 0LL;
  v27 = 0;
  if ( v4 )
    CMountPoint::_CreateEventForVolumeArrival(v3, Name, a3);
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v8 + 7);
  v9 = DPA_Create(4);
  v11 = -2147024882;
  v12 = v9;
  v26 = -2147024882;
  if ( v9 )
  {
    v26 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts((LPCWSTR)v3 + 41, &v29, v9);
    v11 = v26;
    if ( v26 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2(v3);
      VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v3, v30, v13);
      v6 = v30[0];
      v11 = VolumeFromVOLUMEINFO2;
      v26 = VolumeFromVOLUMEINFO2;
    }
    v5 = v29;
  }
  if ( v4 )
  {
    v15 = OpenEventW(0x1F0003u, 0, Name);
    v16 = v15;
    if ( v15 )
    {
      SetEvent(v15);
      CloseHandle(v16);
    }
  }
  if ( v11 >= 0 )
  {
    v17 = 1LL;
    if ( v5
      && v6
      && (int)CVolume::GetLabel(v5, (char *)pszStr1, 0x104u) >= 0
      && (int)CVolume::GetLabel(v6, (char *)pszStr2, 0x104u) >= 0 )
    {
      v17 = StrCmpCW(pszStr1, pszStr2) != 0;
    }
    if ( v12 )
    {
      if ( *(int *)v12 > 0 )
      {
        v18 = *(unsigned int *)v12;
        do
        {
          Ptr = (char *)DPA_GetPtr(v12, v7);
          v30[0] = (CMountPoint *)Ptr;
          if ( Ptr )
          {
            if ( (int)StringCchCopyW((char *)dwItem1, 260LL, Ptr + 52) >= 0 )
            {
              CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, v6, v20);
              if ( v17 )
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
              if ( v5 )
              {
                v21 = *((_DWORD *)v6 + 12);
                if ( *((_DWORD *)v5 + 12) != v21 )
                {
                  v28 = 1;
                  v27 = (v21 >> 28) & 1;
                }
                if ( *((_DWORD *)v5 + 20) != *((_DWORD *)v6 + 20) )
                  SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
              }
            }
            CMountPoint::Release(v30[0]);
          }
          ++v7;
          --v18;
        }
        while ( v18 );
        v11 = v26;
        v3 = v31;
        LODWORD(v7) = v27;
      }
      if ( !v5 )
        goto LABEL_37;
      SHChangeNotify(0x8000, 3u, (LPCVOID)*((int *)v5 + 34), 0LL);
    }
    if ( v5 )
      CVolume::Release(v5);
LABEL_37:
    CVolume::Release(v6);
  }
  v22 = Global_WindowsStorage_Untyped_MountPoint(v10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
  if ( v12 )
    DPA_Destroy(v12);
  if ( v28 )
    CMountPoint::_MediaArrivalRemovalHelper((LPCWSTR)v3 + 41, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v23,
      &Shell32_MountPoint_VolumeAddedOrUpdated_Stop,
      v24,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v31);
  return (unsigned int)v11;
}
