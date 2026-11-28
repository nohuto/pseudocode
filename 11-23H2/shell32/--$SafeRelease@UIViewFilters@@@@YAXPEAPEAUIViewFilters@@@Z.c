/*
 * XREFs of ??$SafeRelease@UIViewFilters@@@@YAXPEAPEAUIViewFilters@@@Z @ 0x18002AD48
 * Callers:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x18002ABC4 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18002ADB4 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IViewFilters>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
