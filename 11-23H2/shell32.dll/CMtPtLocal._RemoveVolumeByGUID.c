/*
 * XREFs of ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

void __fastcall CMtPtLocal::_RemoveVolumeByGUID(LPCWSTR lpString2)
{
  int *v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rax
  LPCWSTR *Ptr; // rax
  CVolume *v8; // rsi
  __int64 v9; // rax

  v2 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v2 )
  {
    v4 = *v2;
    v5 = 0;
    if ( *v2 > 0 )
    {
      while ( 1 )
      {
        v6 = Global_WindowsStorage_Untyped_MountPoint(v3);
        Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v6 + 224), v5);
        v8 = (CVolume *)Ptr;
        if ( Ptr )
        {
          if ( !lstrcmpiW(Ptr[1], lpString2) )
          {
            break;
          }
        }
        if ( ++v5 >= v4 )
        {
          return;
        }
      }
      v9 = Global_WindowsStorage_Untyped_MountPoint(v3);
      DPA_DeletePtr(*(HDPA *)(v9 + 224), v5);
      CVolume::Release(v8);
    }
  }
}
