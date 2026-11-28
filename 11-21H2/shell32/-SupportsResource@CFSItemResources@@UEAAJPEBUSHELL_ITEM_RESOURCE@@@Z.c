/*
 * XREFs of ?SupportsResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1804C8450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResources::SupportsResource(CFSItemResources *this, const struct SHELL_ITEM_RESOURCE *a2)
{
  void **v2; // r8
  __int64 v3; // rax
  int v4; // eax

  v2 = (void **)&off_180649DE0;
  while ( 1 )
  {
    v3 = *(_QWORD *)&a2->guidType.Data1 - *(_QWORD *)*v2;
    if ( *(_QWORD *)&a2->guidType.Data1 == *(_QWORD *)*v2 )
      v3 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)*v2 + 1);
    if ( !v3 && (*((_DWORD *)v2 + 3) & *((_DWORD *)this + 14)) == 0 )
    {
      v4 = *((_DWORD *)v2 + 2);
      if ( !v4 || (v4 & *((_DWORD *)this + 10)) != 0 )
        break;
    }
    v2 += 3;
    if ( v2 == &CFSItemResourcesEnum::`vftable' )
      return 2147942450LL;
  }
  return 0LL;
}
