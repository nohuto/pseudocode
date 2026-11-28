/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC
 * Callers:
 *     PathRelativePathToW @ 0x180005AE0 (PathRelativePathToW.c)
 *     ??0TipRegistryStorage@details@tip@@QEAA@XZ @ 0x180034F9C (--0TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     IsValidCodePage @ 0x180051940 (IsValidCodePage.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180060EF4 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006A2C4 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     GetGeoInfoW @ 0x180073ED0 (GetGeoInfoW.c)
 *     GetFinalPathNameByHandleW @ 0x180092920 (GetFinalPathNameByHandleW.c)
 *     StrCatBuffW @ 0x1800FC630 (StrCatBuffW.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800FE7F8 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800FEF14 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     GetConstructedLanguageName @ 0x180103CA4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x180103E78 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x180104074 (GetConstructedRegionName.c)
 *     SetUserOverrideSparse @ 0x180106750 (SetUserOverrideSparse.c)
 *     CreateTransientSpecificChain @ 0x18010B08C (CreateTransientSpecificChain.c)
 *     GetCodePageDLLPathName @ 0x18010E7F4 (GetCodePageDLLPathName.c)
 *     GetNTFileName @ 0x18010E94C (GetNTFileName.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1801123AC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  __int64 result; // rax
  unsigned __int16 *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  char *v11; // r11
  unsigned __int16 v12; // r8
  unsigned __int16 *v13; // rax

  v4 = a2;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return 2147942487LL;
  v5 = a1;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --a2;
  }
  while ( a2 );
  v6 = (v4 - a2) & -(__int64)(a2 != 0);
  result = a2 == 0 ? 0x80070057 : 0;
  if ( a2 )
  {
    v8 = &a1[v6];
    v9 = v4 - v6;
    if ( v4 != v6 )
    {
      v10 = 2147483646LL;
      v11 = (char *)(a3 - (char *)v8);
      do
      {
        if ( !v10 )
          break;
        v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
        if ( !v12 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        --v9;
      }
      while ( v9 );
    }
    v13 = v8 - 1;
    if ( v9 )
      v13 = v8;
    *v13 = 0;
    return v9 == 0 ? 0x8007007A : 0;
  }
  return result;
}
