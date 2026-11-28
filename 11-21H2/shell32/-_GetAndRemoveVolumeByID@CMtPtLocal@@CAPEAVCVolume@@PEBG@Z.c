/*
 * XREFs of ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1803C4510
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x18016D9E0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1803C4300 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804DBAF8 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetAndRemoveVolumeByID(LPCWSTR lpString2)
{
  LPCWSTR *v2; // rdi
  _RTL_RUN_ONCE *v3; // rax
  int *v4; // rdx
  int v5; // esi
  int i; // ebx
  __int64 v7; // rax
  LPCWSTR *Ptr; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  v2 = 0LL;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v3 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
  if ( v4 )
  {
    v5 = *v4;
    for ( i = 0; i < v5; ++i )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint();
      Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v7 + 224), (unsigned int)i);
      v2 = Ptr;
      if ( Ptr )
      {
        if ( !lstrcmpiW(Ptr[14], lpString2) )
        {
          v9 = Global_WindowsStorage_Untyped_MountPoint();
          DPA_DeletePtr(*(HDPA *)(v9 + 224), i);
          break;
        }
        v2 = 0LL;
      }
    }
  }
  v10 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  return v2;
}
