/*
 * XREFs of ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 * Callers:
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

LPCWSTR *__fastcall CMtPtLocal::_GetAndRemoveVolumeByID(LPCWSTR lpString2)
{
  LPCWSTR *v2; // rdi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  int *v5; // rdx
  __int64 v6; // rcx
  int v7; // esi
  int i; // ebx
  __int64 v9; // rax
  LPCWSTR *Ptr; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  v2 = 0LL;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v3 + 7);
  v5 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v4) + 224);
  if ( v5 )
  {
    v7 = *v5;
    for ( i = 0; i < v7; ++i )
    {
      v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
      Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v9 + 224), i);
      v2 = Ptr;
      if ( Ptr )
      {
        if ( !lstrcmpiW(Ptr[14], lpString2) )
        {
          v11 = Global_WindowsStorage_Untyped_MountPoint(v6);
          DPA_DeletePtr(*(HDPA *)(v11 + 224), i);
          break;
        }
        v2 = 0LL;
      }
    }
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  return v2;
}
