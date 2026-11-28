/*
 * XREFs of ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800EDF08
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1804A9BAC (--1CListViewHost@@EEAA@XZ.c)
 *     SHCreateFilteredIDList @ 0x180597874 (SHCreateFilteredIDList.c)
 *     CreateSearchOnAnyFolder @ 0x18059CE64 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IShellFolder3>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
