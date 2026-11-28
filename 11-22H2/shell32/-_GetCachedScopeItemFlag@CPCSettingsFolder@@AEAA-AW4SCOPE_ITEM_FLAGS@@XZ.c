/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1803241E0
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803218F0 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180323030 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180323AD8 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CE870 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180324CC4 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_18082B514;
  if ( !dword_18082B514 )
  {
    LODWORD(v5) = 0;
    dword_18082B514 = 2;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_18082B514;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_18082B514 = v1;
    }
  }
  v3 = dword_18082B510;
  if ( v1 == 1 )
  {
    AcquireSRWLockShared(&stru_18082B520);
    if ( GetTickCount() - dword_18082B518 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_18082B520);
      AcquireSRWLockExclusive(&stru_18082B520);
      if ( GetTickCount() - dword_18082B518 > 0xEA60 )
      {
        dword_18082B510 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_18082B518 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_18082B520);
      AcquireSRWLockShared(&stru_18082B520);
    }
    v3 = dword_18082B510;
    ReleaseSRWLockShared(&stru_18082B520);
  }
  return v3;
}
