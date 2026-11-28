/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802CB014
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802C8730 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802C9E30 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x1802CA948 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802CBB40 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_18075B86C;
  if ( !dword_18075B86C )
  {
    LODWORD(v5) = 0;
    dword_18075B86C = 2;
    v2 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v5) < 0;
    v1 = dword_18075B86C;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_18075B86C = v1;
    }
  }
  v3 = dword_18075B868;
  if ( v1 == 1 )
  {
    AcquireSRWLockShared(&stru_18075B860);
    if ( GetTickCount() - dword_18075B85C > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_18075B860);
      AcquireSRWLockExclusive(&stru_18075B860);
      if ( GetTickCount() - dword_18075B85C > 0xEA60 )
      {
        dword_18075B868 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_18075B85C = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_18075B860);
      AcquireSRWLockShared(&stru_18075B860);
    }
    v3 = dword_18075B868;
    ReleaseSRWLockShared(&stru_18075B860);
  }
  return v3;
}
