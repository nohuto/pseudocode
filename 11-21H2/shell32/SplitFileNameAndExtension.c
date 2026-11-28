/*
 * XREFs of SplitFileNameAndExtension @ 0x18029B008
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x180223CF4 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     CreateUniqueName @ 0x18029AEB0 (CreateUniqueName.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1804CC610 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetCLSIDExtensionForName @ 0x180260060 (GetCLSIDExtensionForName.c)
 */

__int64 __fastcall SplitFileNameAndExtension(char *a1, char a2, char *a3, unsigned int a4, LPWSTR *a5)
{
  int v8; // edi
  LPWSTR ExtensionW; // rax
  LPWSTR v10; // rbx
  int v11; // esi

  *a5 = (LPWSTR)&pszStart;
  v8 = StringCchCopyW(a3, a4, a1);
  if ( v8 < 0 )
  {
    return (unsigned int)-2147024690;
  }
  else
  {
    ExtensionW = PathFindExtensionW((LPCWSTR)a3);
    v10 = ExtensionW;
    if ( ExtensionW )
    {
      if ( *ExtensionW == 46 )
      {
        v11 = a2 & 0x10;
        if ( !v11 || (unsigned int)GetCLSIDExtensionForName((__int64)a3, v11) )
        {
          *v10 = 0;
          *a5 = PathFindExtensionW((LPCWSTR)a1);
        }
      }
    }
  }
  return (unsigned int)v8;
}
