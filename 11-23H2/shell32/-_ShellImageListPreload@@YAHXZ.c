/*
 * XREFs of ?_ShellImageListPreload@@YAHXZ @ 0x1801AA8A8
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18006FFD8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18009ADA0 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     SHAddSparseIcon @ 0x1801AAFFE (SHAddSparseIcon.c)
 */

__int64 __fastcall _ShellImageListPreload(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  signed int v2; // edi
  unsigned int v3; // ebx
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rax
  struct _SHSTOCKICONINFO v7; // [rsp+20h] [rbp-238h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v1);
  v2 = 0;
  v3 = 1;
  do
  {
    memset_0(&v7, 0, sizeof(v7));
    if ( (int)GetShellIconLocation(v2, &v7) < 0 )
      break;
    if ( (unsigned int)SHAddSparseIcon(v7.szPath, v7.iIcon, 0) == -1 )
    {
      v3 = 0;
      break;
    }
    ++v2;
  }
  while ( v2 <= 48 );
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
  LeaveCriticalSection(v5);
  return v3;
}
