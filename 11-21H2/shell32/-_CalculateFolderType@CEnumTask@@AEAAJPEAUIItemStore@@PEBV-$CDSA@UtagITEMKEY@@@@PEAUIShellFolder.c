/*
 * XREFs of ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x1804E4624
 * Callers:
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4A90 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1804E5EA8 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x180251BA4 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ??$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SAXAEAPEAUIShellFolder2@@AEAU_GUID@@$$QEAH@Z @ 0x1804E00D4 (--$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SA.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x1804E6860 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumTask::_CalculateFolderType(CEnumTask *this, __int64 a2, HDSA *a3, struct IUnknown *a4)
{
  int v4; // eax
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-48h] BYREF
  GUID v10; // [rsp+28h] [rbp-40h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-30h] BYREF

  v4 = *((_DWORD *)this + 43);
  v11 = a4;
  if ( (v4 & 2) != 0 )
  {
    v7 = 0;
    if ( *a3 )
    {
      *((_DWORD *)this + 43) = v4 & 0xFFFFFFFD;
      *(GUID *)((char *)this + 184) = *GetFolderTypeFromItems(&v10, a2, a3, a4);
      if ( *a3 )
        v7 = *(_DWORD *)*a3;
      v9 = v7;
      FileExplorerTelemetry::FolderCalculatedTypeAndItemCount<IShellFolder2 * &,_GUID &,int>(
        &v11,
        (struct _GUID *)((char *)this + 184),
        &v9);
    }
  }
  return CEnumTask::_ShouldQuit(this);
}
