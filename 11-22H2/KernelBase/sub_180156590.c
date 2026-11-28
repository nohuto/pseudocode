/*
 * XREFs of sub_180156590 @ 0x180156590
 * Callers:
 *     sub_18001B5F8 @ 0x18001B5F8 (sub_18001B5F8.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_180156590(PVOID *a1)
{
  NTSTATUS result; // eax

  if ( *a1 )
    return NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *a1);
  return result;
}
