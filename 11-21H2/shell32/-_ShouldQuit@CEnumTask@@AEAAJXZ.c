/*
 * XREFs of ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x1804E6860
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x1804E4624 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4CC4 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x1804E4DFC (-_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1804E5A80 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1804E5EA8 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x1804E61C0 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumTask::_ShouldQuit(CEnumTask *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 16) )
  {
    if ( *((_DWORD *)this + 11) != 2 )
      return 2147943623LL;
  }
  return result;
}
