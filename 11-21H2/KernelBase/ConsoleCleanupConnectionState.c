/*
 * XREFs of ConsoleCleanupConnectionState @ 0x1800B5284
 * Callers:
 *     ConsoleAllocate @ 0x180030930 (ConsoleAllocate.c)
 *     _KernelBaseBaseDllInitialize @ 0x180033C84 (_KernelBaseBaseDllInitialize.c)
 *     ConsoleInitialize @ 0x1800351E4 (ConsoleInitialize.c)
 *     FreeConsole @ 0x1800B5210 (FreeConsole.c)
 *     ConsoleAttachOrAllocate @ 0x18013C8C0 (ConsoleAttachOrAllocate.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ConsoleCleanupConnectionState(__int64 a1)
{
  NTSTATUS result; // eax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  if ( *(_BYTE *)(a1 + 48) )
  {
    NtClose(*(HANDLE *)(a1 + 8));
    result = NtClose(*(HANDLE *)(a1 + 16));
  }
  if ( (*(_BYTE *)a1 & 7) != 0 )
  {
    v3 = *(void **)(a1 + 24);
    if ( v3 && (*(_BYTE *)a1 & 1) != 0 )
      result = NtClose(v3);
    v4 = *(void **)(a1 + 32);
    if ( v4 && (*(_BYTE *)a1 & 2) != 0 )
      result = NtClose(v4);
    v5 = *(void **)(a1 + 40);
    if ( v5 )
    {
      if ( (*(_BYTE *)a1 & 4) != 0 )
        return NtClose(v5);
    }
  }
  return result;
}
