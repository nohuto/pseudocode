/*
 * XREFs of SHDestroyPropSheetExtArray
 * Callers:
 *     SHCreatePropSheetExtArrayEx
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __stdcall SHDestroyPropSheetExtArray(HPSXA hpsxa)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)hpsxa; i = (unsigned int)(i + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)hpsxa + i + 1) + 16LL))(*((_QWORD *)hpsxa + i + 1));
  }
  LocalFree(hpsxa);
}
