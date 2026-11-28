/*
 * XREFs of ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x1800E0EF4
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B396C (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     details::safemake_cotaskmem_string_nothrow @ 0x18010E0FC (details--safemake_cotaskmem_string_nothrow.c)
 */

__int64 __fastcall PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned int a4)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // r11d
  int v8; // r8d
  __int64 v9; // r10

  v5 = 0LL;
  v6 = (unsigned int)(a3 - 1);
  v7 = 0;
  v8 = v6;
  if ( (_DWORD)v6 )
  {
    v9 = 2 * v6;
    do
    {
      if ( v7 >= a4 )
        break;
      if ( *(_WORD *)(v9 + *a2) == 92 && v8 != (_DWORD)v6 )
      {
        ++v7;
        v5 = v9 + *a2;
      }
      v9 -= 2LL;
      --v8;
    }
    while ( v8 );
  }
  details::safemake_cotaskmem_string_nothrow(a1, v5);
  return a1;
}
