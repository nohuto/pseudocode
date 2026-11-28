/*
 * XREFs of ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x1800B3428
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B1880 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B2FA4 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     <none>
 */

char __fastcall PiiSafeShellitemParsingNameProperties::CalculatePathDepth(
        PiiSafeShellitemParsingNameProperties *this,
        const unsigned __int16 *a2,
        char a3)
{
  LPWSTR NextComponentW; // rax
  char v5; // bl

  NextComponentW = PathSkipRootW(a2);
  v5 = 0;
  if ( NextComponentW )
  {
    do
    {
      if ( !*NextComponentW )
        break;
      NextComponentW = PathFindNextComponentW(NextComponentW);
      ++v5;
    }
    while ( NextComponentW );
    if ( v5 && a3 )
      --v5;
  }
  return v5;
}
