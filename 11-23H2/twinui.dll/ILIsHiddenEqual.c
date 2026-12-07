/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z
 * Callers:
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  _UNKNOWN **v3; // rbx
  BOOL v6; // r8d

  v2 = 0;
  v3 = &off_180474128;
  v6 = 1;
  do
  {
    if ( !v6 )
    {
      break;
    }
    if ( *((_DWORD *)v3 + 2) )
    {
      v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*v3)(a1, a2, *((unsigned int *)v3 - 2)) == 0;
    }
    ++v2;
    v3 += 3;
  }
  while ( v2 < 9 );
  return v6;
}
