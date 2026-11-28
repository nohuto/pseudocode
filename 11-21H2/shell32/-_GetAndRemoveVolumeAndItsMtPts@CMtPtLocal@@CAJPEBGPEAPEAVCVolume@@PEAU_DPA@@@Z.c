/*
 * XREFs of ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1803C4300
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1804DB6D8 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1803C4510 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1804071F0 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180407474 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts(LPCWSTR lpString2, struct CVolume **a2, struct _DPA *a3)
{
  _RTL_RUN_ONCE *v6; // rax
  struct CVolume *v7; // rsi
  int v8; // ebx
  __int64 v9; // rax
  struct CMtPtLocal *Local; // rax
  struct CMtPtLocal *v11; // rdi
  __int64 v12; // rax
  _RTL_RUN_ONCE *v13; // rax
  int *v14; // rcx
  int v15; // r14d
  int v16; // ebx
  INT_PTR v17; // rbp
  __int64 v18; // rax
  CMountPoint *Ptr; // rax
  CMountPoint *v20; // rdi
  __int64 v21; // rax
  _RTL_CRITICAL_SECTION *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  _BYTE v27[16]; // [rsp+30h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpString2,
      &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  *a2 = 0LL;
  v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v6 + 7);
  v7 = CMtPtLocal::_GetAndRemoveVolumeByID(lpString2);
  if ( !v7 )
    goto LABEL_20;
  v8 = 0;
  while ( 1 )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint();
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v9 + 264), v8);
    v11 = Local;
    if ( Local )
      break;
LABEL_8:
    if ( ++v8 >= 26 )
      goto LABEL_11;
  }
  if ( *((struct CVolume **)Local + 72) != v7 )
  {
    CMountPoint::Release(Local);
    goto LABEL_8;
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint();
  CDriveLetterCache::SetLocal((CDriveLetterCache *)(v12 + 264), v8, 0LL);
  DPA_InsertPtr(a3, 0x7FFFFFFF, v11);
LABEL_11:
  v13 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v13);
  v14 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 240);
  if ( v14 )
  {
    v15 = *v14;
    v16 = 0;
    if ( *v14 > 0 )
    {
      v17 = 0LL;
      do
      {
        v18 = Global_WindowsStorage_Untyped_MountPoint();
        Ptr = (CMountPoint *)DPA_GetPtr(*(HDPA *)(v18 + 240), v17);
        v20 = Ptr;
        if ( Ptr )
        {
          if ( *((struct CVolume **)Ptr + 72) == v7 )
          {
            v21 = Global_WindowsStorage_Untyped_MountPoint();
            DPA_DeletePtr(*(HDPA *)(v21 + 240), v16);
            if ( DPA_InsertPtr(a3, 0x7FFFFFFF, v20) == -1 )
              CMountPoint::Release(v20);
          }
        }
        ++v16;
        ++v17;
      }
      while ( v16 < v15 );
    }
  }
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v22);
LABEL_20:
  *a2 = v7;
  v23 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v23 + 56));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v24,
      &Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Stop,
      v25,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  return 0LL;
}
