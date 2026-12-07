/*
 * XREFs of ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ
 * Callers:
 *     ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsValidSaveLocationUsingFlags
 *     SHCreateItemFromIDList
 */

__int64 __fastcall CCheckSaveLocationTask::_CheckLocation(LPCITEMIDLIST *this)
{
  int valid; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  valid = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( valid >= 0 )
  {
    valid = IsValidSaveLocationUsingFlags((struct IShellItem *)ppv, 3 - (unsigned int)(*((_DWORD *)this + 12) != 1));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)valid;
}
