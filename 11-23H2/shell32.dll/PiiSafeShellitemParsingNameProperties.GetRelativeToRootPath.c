/*
 * XREFs of ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     details::safemake_cotaskmem_string_nothrow
 */

_QWORD *__fastcall PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        const char *a4)
{
  char *v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // r11d
  __int64 v8; // r8
  __int64 v9; // r10
  bool v11; // zf

  v5 = 0LL;
  v6 = (unsigned int)(a3 - 1);
  v7 = 0;
  v8 = (unsigned int)v6;
  if ( (_DWORD)v6 )
  {
    v9 = 2 * v6;
    do
    {
      if ( v7 >= (unsigned int)a4 )
      {
        break;
      }
      if ( *(_WORD *)(v9 + *a2) == 92 && (_DWORD)v8 != (_DWORD)v6 )
      {
        ++v7;
        v5 = (char *)(v9 + *a2);
      }
      v9 -= 2LL;
      v11 = (_DWORD)v8 == 1;
      v8 = (unsigned int)(v8 - 1);
    }
    while ( !v11 );
  }
  details::safemake_cotaskmem_string_nothrow(a1, v5, v8, a4);
  return a1;
}
