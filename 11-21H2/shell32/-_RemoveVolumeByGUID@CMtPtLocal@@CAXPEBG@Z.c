/*
 * XREFs of ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1803C5820
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x18016D9E0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1803C3BC0 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1803C2EFC (-Release@CVolume@@QEAAKXZ.c)
 */

void __fastcall CMtPtLocal::_RemoveVolumeByGUID(LPCWSTR lpString2)
{
  int *v2; // rdx
  int v3; // edi
  unsigned int v4; // ebx
  __int64 v5; // rax
  LPCWSTR *Ptr; // rax
  CVolume *v7; // rsi
  __int64 v8; // rax

  v2 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
  if ( v2 )
  {
    v3 = *v2;
    v4 = 0;
    if ( *v2 > 0 )
    {
      while ( 1 )
      {
        v5 = Global_WindowsStorage_Untyped_MountPoint();
        Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v5 + 224), v4);
        v7 = (CVolume *)Ptr;
        if ( Ptr )
        {
          if ( !lstrcmpiW(Ptr[1], lpString2) )
            break;
        }
        if ( (int)++v4 >= v3 )
          return;
      }
      v8 = Global_WindowsStorage_Untyped_MountPoint();
      DPA_DeletePtr(*(HDPA *)(v8 + 224), v4);
      CVolume::Release(v7);
    }
  }
}
