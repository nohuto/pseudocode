/*
 * XREFs of ?_ShellImageListPreload@@YAHXZ
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 *     SHAddSparseIcon
 */

__int64 _ShellImageListPreload(void)
{
  _RTL_CRITICAL_SECTION *v0; // rax
  signed int v1; // edi
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v3; // rax
  struct _SHSTOCKICONINFO v5; // [rsp+20h] [rbp-238h] BYREF

  v0 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v0);
  v1 = 0;
  v2 = 1;
  do
  {
    memset_0(&v5, 0, sizeof(v5));
    if ( (int)GetShellIconLocation(v1, &v5) < 0 )
    {
      break;
    }
    if ( (unsigned int)SHAddSparseIcon(v5.szPath, v5.iIcon, 0) == -1 )
    {
      v2 = 0;
      break;
    }
    ++v1;
  }
  while ( v1 <= 48 );
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v3);
  return v2;
}
