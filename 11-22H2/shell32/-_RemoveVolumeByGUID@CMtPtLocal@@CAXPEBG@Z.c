/*
 * XREFs of ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x180446240
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1801C22E0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x180444768 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180443D3C (-Release@CVolume@@QEAAKXZ.c)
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
            break;
        }
        if ( ++v5 >= v4 )
          return;
      }
      v9 = Global_WindowsStorage_Untyped_MountPoint(v3);
      DPA_DeletePtr(*(HDPA *)(v9 + 224), v5);
      CVolume::Release(v8);
    }
  }
}
